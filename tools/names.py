#!/usr/bin/env python3
"""Give what src/ compiles to the original's symbol names, so C++ pairs with the game's functions in objdiff.

    python tools/names.py config/<version>/functions.json OBJECT

The game's functions and data are known by address: func_0041B470, D_0066DDA4. Written in C++, as a free function or
a class's method (`void Town::func_0041B470(int)`), MSVC mangles the name (`?func_0041B470@Town@@QAEXH@Z`); this
renames every symbol named func_<address> or D_<address>, as C or C++ spells it, to the name the original's object
gives it (`@func_0041B470@8`, `_D_0066DDA4`), in the object itself. What the compiler makes for a function and
names after it (its exception handler `__ehhandler$?func_0041B470@@YAXXZ`, unwind funclets, exception tables, a
local static `?s@?1??func_0041B470@@YAXXZ@4HA`) only holds the name, and keeps its own. A real name the project
gave one (functions.json's "names", kept by decompdecomp's rename_symbol or read from the game's debug information:
func_0041B470 -> UpdateTown, or a method's Town::Update) counts as its address too, written in C or C++. So is a
constructor's or destructor's (`CFoo::CFoo`, `CFoo::~CFoo`, which decompdecomp gives a function an agent writes as
one): `??0CFoo@@QAE@XZ` and `??1CFoo@@QAE@XZ` pair with it, and so do calls to them. Other names are left as they
are.
A 64-bit game's addresses have 9 digits or more (func_140001000), and its C names no underscore in front (x64
decorates none: `D_140003000`). Standard library only. Made by decompdecomp.
"""

import hashlib
import json
import re
import struct
import sys
from pathlib import Path

REF = re.compile(rb"(func|D)_([0-9A-Fa-f]{8,16})")


def x64(info: dict) -> bool:
    """Whether the project's programs are 64-bit (functions.json's "machine")."""
    return info.get("machine") == "x64"


def wanted(info: dict) -> dict[bytes, bytes]:
    """func_XXXXXXXX / D_XXXXXXXX (upper case address) -> the original's symbol."""
    out = {}
    for functions in info["units"].values():
        for fn in functions:
            out[f"func_{fn['addr']:08X}".encode()] = fn["name"].encode()
            for _, _, name, _ in fn["relocs"]:
                if name and name.lstrip("_").startswith("D_") and REF.fullmatch(name.lstrip("_").encode()):
                    out[name.lstrip("_").encode()] = name.encode()
    return out


def real_names(info: dict) -> dict[bytes, bytes]:
    """A real name the project gave (functions.json's "names": func_0041B470 -> UpdateTown) -> its address's key."""
    return {real.encode(): key.encode() for key, real in (info.get("names") or {}).items()}


def address_of(name: bytes, real: dict[bytes, bytes], wide: bool = False) -> bytes | None:
    """func_XXXXXXXX / D_XXXXXXXX (upper case address) a symbol stands for: by the address in its name, or by a real
    name, as C (`_UpdateTown`, `_UpdateTown@8`, `@UpdateTown@8`) or C++ (`?UpdateTown@@YAXH@Z`, a method's
    `?UpdateTown@Town@@QAEXH@Z`, named Town::UpdateTown or UpdateTown) spells it; a constructor or destructor by its C++ name (`??1CFoo@@QAE@XZ`:
    CFoo::~CFoo). `wide`: a 64-bit program's, whose C names are as they are (`UpdateTown`)."""
    if name.startswith((b".", b"$")):  # (a section's, and the compiler's own for a function: a 64-bit one's
        return None  # $pdata$func_140001000 and $unwind$func_140001000, its exception data)
    # The address counts only as the name itself, not anywhere in it: Visual C++ names what it makes for a function
    # after the function's own name (its exception handler __ehhandler$?func_00401000@@YAXXZ, an unwind funclet
    # __unwindfunclet$?func_00401000@@YAXXZ$0, a local static ?s@?1??func_00401000@@YAXXZ@4HA), and renamed to the
    # function's symbol they gave the object several definitions of it.
    if name[:3] in (b"??0", b"??1"):  # a constructor, a destructor: by its class, outer scopes first (A::CFoo::~CFoo)
        scopes = name[3:].split(b"@@", 1)[0].split(b"@")[::-1]
        own = scopes[-1]  # (a class named after an address: ??1func_004D9DD0@@QAE@XZ)
        word = b"::".join(scopes) + b"::" + b"~" * (name[2:3] == b"1") + scopes[-1]
        scopes = []
    elif name.startswith(b"?"):  # a method by its class too (Town::Update: debug information, a DLL's exports)
        word, _, rest = name[1:].partition(b"@")
        own = word
        scopes = [] if rest.startswith(b"@") else rest.split(b"@@", 1)[0].split(b"@")[::-1]
    else:
        own = word = (name[1:] if name[:1] in (b"_", b"@") and not wide else name).split(b"@", 1)[0]
        scopes = []
    # (C that names the function as its symbol is spelled, `_func_00401000`, is still that function: Visual C++ makes
    # it `__func_00401000` or `@_func_00401000@8`, so the address is the name once its leading underscores are off.
    # What the compiler makes for a function starts with a word of its own: __ehhandler$, __unwindfunclet$...)
    if m := REF.fullmatch(own.lstrip(b"_")):
        return m.group(1) + b"_" + m.group(2).upper()
    if not real:
        return None
    if scopes and (key := real.get(b"::".join([*scopes, word]))) is not None:
        return key
    return real.get(word)


def rename(data: bytes, names: dict[bytes, bytes], real: dict[bytes, bytes] | None = None, wide: bool = False, exact: dict[bytes,bytes] | None = None, keep_exact: set[bytes] | None = None) -> bytes:
    """The COFF object with its symbols renamed (new names go at the end of the string table). `wide`: a 64-bit
    program's (address_of)."""
    sym_at, count = struct.unpack_from("<II", data, 8)
    strings_at = sym_at + 18 * count
    strings = bytearray(data[strings_at:])
    table = bytearray(data[sym_at:strings_at])
    i = 0
    while i < count:
        at = 18 * i
        raw = table[at:at + 8]
        if raw[:4] == b"\0\0\0\0":
            off = struct.unpack_from("<I", raw, 4)[0]
            name = bytes(strings[off:strings.index(b"\0", off)])
        else:
            name = bytes(raw).rstrip(b"\0")
        new = None
        if exact and name in exact:
            # Module-local overrides only for ordinary undefined external references.
            # Defined or weak symbols carrying a scoped spelling stay completely untouched.
            value, section, typ, storage, aux = struct.unpack_from("<IhHBB", table, at + 8)
            if value == 0 and section == 0 and storage == 2 and aux == 0:
                new = exact[name]
        elif keep_exact and name in keep_exact:
            pass
        else:
            key = address_of(name, real or {}, wide)
            if key is not None and name != names.get(key):
                new = names.get(key)
                if new is None and key.startswith(b"D_"):
                    new = key if wide else b"_" + key
        if new is not None and new != name:
            if len(new) <= 8:
                table[at:at + 8] = new.ljust(8, b"\0")
            else:
                table[at:at + 8] = struct.pack("<II", 0, len(strings))
                strings += new + b"\0"
        i += 1 + table[at + 17]  # its auxiliary records
    struct.pack_into("<I", strings, 0, len(strings))
    return data[:sym_at] + bytes(table) + bytes(strings)



def fold_self_rel32(data: bytes, original: bytes, specs: list[dict]) -> bytes:
    """Resolve an x86 REL32 to the same defined function entry, placement-independent.
    Only exact source-scoped original target evidence can authorize it.
    The original object must already contain the identical linked displacement and no relocation.
    """
    def parse(b):
        machine, ns, stamp, sp, count, op, flags = struct.unpack_from("<HHIIIHH", b, 0)
        if machine != 0x14c: raise ValueError("self REL32 only supports x86 COFF")
        st=b[sp+18*count:]; symbols=[None]*count; i=0
        while i<count:
            at=sp+18*i
            nm,val,sec,typ,storage,aux=struct.unpack_from("<8sIhHBB",b,at)
            if nm[:4]==b"\0"*4:
                p=struct.unpack_from("<I",nm,4)[0];nm=st[p:].split(b"\0",1)[0]
            else:nm=nm.rstrip(b"\0")
            symbols[i]=(nm,val,sec,typ,storage,aux,at);i+=1+aux
        return symbols,20+op,ns
    def locate(b,n):
        sy,sh,ns=parse(b);matches=[(i,s) for i,s in enumerate(sy) if s and s[0]==n and s[2]>0 and s[3]&0x20]
        if len(matches)!=1:raise ValueError("ambiguous defined self-relocation function")
        i,s=matches[0];sec=s[2];h=sh+40*(sec-1)
        nm,vs,va,sz,dp,rp,lp,nrel,nline,ch=struct.unpack_from("<8sIIIIIIHHI",b,h)
        if not (ch&0x20) or nrel==0xffff:raise ValueError("not a supported code section")
        rs=[struct.unpack_from("<IIH",b,rp+10*k) for k in range(nrel)]
        return sy,i,s,h,sz,dp,rp,nrel,rs
    out=bytearray(data)
    for spec in specs:
        n=spec["function"].encode();off=int(spec["offset"])
        osy,oi,os,oh,oz,od,orr,on,ors=locate(original,n)
        sy,i,s,h,sz,dp,rp,nrel,rs=locate(out,n)
        if not (0<off<min(oz-os[1],sz-s[1])-3):raise ValueError("invalid self REL32 offset")
        oo=os[1]+off;ooat=od+oo;ro=s[1]+off;at=dp+ro
        disp=struct.pack("<i",-off-4)
        if original[ooat-1] not in (0xe8,0xe9) or out[at-1]!=original[ooat-1] or original[ooat:ooat+4]!=disp or any(x[0]==oo for x in ors):
            raise ValueError("original self REL32 evidence changed")
        candidates=[(k,idx,ty) for k,(o,idx,ty) in enumerate(rs) if o==ro]
        if len(candidates)!=1 or candidates[0][2]!=20 or out[at:at+4]!=b"\0"*4:raise ValueError("candidate self REL32 is not an unlinked same-entry reference")
        k,idx,ty=candidates[0];dest=sy[idx]
        if not dest or dest[0]!=s[0] or dest[1]!=s[1] or dest[2]!=s[2]:raise ValueError("REL32 target is not the very same defined function entry")
        out[at:at+4]=disp
        # The relocation table shrinks in place. All other record offsets and symbol indices stay fixed.
        start=rp+10*k;end=rp+10*nrel
        out[start:end-10]=out[start+10:end];out[end-10:end]=b"\0"*10
        struct.pack_into("<H",out,h+32,nrel-1)
        secnm=bytes(out[h:h+8]).rstrip(b"\0")
        for a in sy:
            if a and a[0]==secnm and a[1]==0 and a[2]==s[2] and a[3]==0 and a[4]==3 and a[5]==1:
                if struct.unpack_from("<H",out,a[6]+18+4)[0]!=nrel:raise ValueError("section relocation aux count changed")
                struct.pack_into("<H",out,a[6]+18+4,nrel-1)
    return bytes(out)


def main() -> None:
    config, obj = Path(sys.argv[1]), Path(sys.argv[2])
    info = json.loads(config.read_text(encoding="utf-8"))
    exact = {}; local = None; target = None
    overrides = config.parent / "source_aliases.json"
    if len(sys.argv) > 3 and overrides.is_file():
        root = config.resolve().parent.parent.parent
        source = Path(sys.argv[3]).resolve()
        try:
            key = source.relative_to(root).as_posix()
        except ValueError:
            key = ""
        local = json.loads(overrides.read_text(encoding="utf-8")).get(key)
        if local:
            target = (root / local["target_path"]).resolve()
            unit = info["units"].get(local["unit"], [])
            if not target.is_file() or hashlib.sha256(target.read_bytes()).hexdigest() != local["target_sha256"] or sorted(x["name"] for x in unit) != sorted(local["functions"]):
                raise ValueError("source alias scope/target changed; refusing module alias rewrite")
            if shared := local.get("shared_original_eh"):
                owners = json.loads(overrides.read_text(encoding="utf-8"))
                owner = owners.get(shared["owner_source"])
                owner_target = root / shared["owner_target_path"]
                original = {shared["handler"], shared["unwind"]}
                if not owner or owner.get("unit") != shared["owner_unit"] or owner.get("target_path") != shared["owner_target_path"] or owner.get("target_sha256") != shared["owner_target_sha256"] or hashlib.sha256(owner_target.read_bytes()).hexdigest() != shared["owner_target_sha256"]:
                    raise ValueError("shared original EH owner changed")
                if owner.get("original_export_sha256") != local.get("original_export_sha256") or not owner.get("metadata_graph_exact") or not local.get("metadata_graph_exact") or {g["role"]:g["to"] for g in owner["generated_aliases"]}!={"handler":shared["handler"],"unwind":shared["unwind"],"funcinfo":shared["funcinfo"]}:
                    raise ValueError("shared original EH proof mismatch")
                if set(x["name"] for x in info["units"][shared["owner_unit"]]) != original | {"@func_10001670@4"} or any(sum(f["name"]==k for fs in info["units"].values() for f in fs)!=1 for k in original):
                    raise ValueError("shared original EH target must have exactly one configured owner")
                if len(unit)!=1 or not any(r[0]==6 and r[1]==6 and r[2]==shared["handler"] for r in unit[0]["relocs"]):
                    raise ValueError("parent original handler reference not proven")
            if local.get("writable_iat_exact"):
                if hashlib.sha256(source.read_bytes()).hexdigest() != local.get("source_sha256") or not local["raw_aliases"] or not all((k.startswith("__imp__") and v.startswith("__imp_?")) or (local.get("editor_security_pair_exact") and (k,v) in {("___security_cookie","_D_1030A120"),("@__security_check_cookie@4","@func_102A1B3E@4")}) for k,v in local["raw_aliases"].items()):
                    raise ValueError("writable native IAT source proof changed")
            if local.get("native_stack_alias_exact"):
                if hashlib.sha256(source.read_bytes()).hexdigest() != local.get("source_sha256") or local["raw_aliases"] != {"___security_cookie":"_D_1092B0A0","@__security_check_cookie@4":"@func_1091B068@4","__alloca_probe_16":"_func_1091B090"}:
                    raise ValueError("native stack probe original source scope changed")
            if local.get("windrv_com_cookie_exact"):
                if hashlib.sha256(source.read_bytes()).hexdigest() != local.get("source_sha256") or local["functions"] != ["_func_11114860@8"] or local["raw_aliases"] != {"___security_cookie":"_D_1115B018","@__security_check_cookie@4":"@func_1111B90C@4"}:
                    raise ValueError("WinDrv native COM callback cookie proof changed")
            if local.get("window_ctor_call_exact"):
                if hashlib.sha256(source.read_bytes()).hexdigest() != local.get("source_sha256") or local["functions"] != ["@func_11031700@4"] or local["raw_aliases"] != {"?base@C@@QAEXHHH@Z":"_D_11001505"} or [14,20,"_D_11001505",0] not in unit[0]["relocs"]:
                    raise ValueError("Window native constructor call proof changed")
            if local.get("window_native_wave26_exact"):
                allowed = {'@func_1102AA60@12': {'??0B@@QAE@ABU0@@Z': '_D_11002554'}, '@func_11007B50@12': {'__imp__SendMessageW@16': '__imp__SendMessageW', '__imp__SendMessageA@16': '__imp__SendMessageA'}, '@func_1102F3F0@12': {'??4B@@QAEAAU0@ABU0@@Z': '_D_110014CE'}, '@func_11010E90@12': {'__imp__UObject_IsA': '__imp_?IsA@UObject@@QBEHPAVUClass@@@Z'}}
                if hashlib.sha256(source.read_bytes()).hexdigest() != local.get("source_sha256") or len(local["functions"])!=1 or allowed.get(local["functions"][0])!=local["raw_aliases"] or not set(local["raw_aliases"].values()) <= {r[2] for r in unit[0]["relocs"]}:
                    raise ValueError("Window native wave26 original source/relocation scope changed")
            if local.get("window_native_wave27_exact"):
                allowed = {'@func_11006FE0@16': {'___security_cookie': '_D_11075020', '@__security_check_cookie@4': '@func_1103DB0C@4'}, '@func_1100A180@4': {'___security_cookie': '_D_11075020', '@__security_check_cookie@4': '@func_1103DB0C@4'}}
                if hashlib.sha256(source.read_bytes()).hexdigest() != local.get("source_sha256") or len(local["functions"])!=1 or allowed.get(local["functions"][0])!=local["raw_aliases"] or not set(local["raw_aliases"].values()) <= {r[2] for r in unit[0]["relocs"]}:
                    raise ValueError("Window native wave27 original source/relocation scope changed")
            if local.get("window_native_wave27_frame_exact"):
                allowed = {'@func_11037A80@4': {'___security_cookie': '_D_11075020', '@__security_check_cookie@4': '@func_1103DB0C@4'}, '@func_11037B40@4': {'___security_cookie': '_D_11075020', '@__security_check_cookie@4': '@func_1103DB0C@4'}, '@func_11037BE0@4': {'___security_cookie': '_D_11075020', '@__security_check_cookie@4': '@func_1103DB0C@4'}}
                if hashlib.sha256(source.read_bytes()).hexdigest() != local.get("source_sha256") or len(local["functions"])!=1 or allowed.get(local["functions"][0])!=local["raw_aliases"] or not set(local["raw_aliases"].values()) <= {r[2] for r in unit[0]["relocs"]}:
                    raise ValueError("Window native wave27 original source/relocation scope changed")
            if local.get("native_wave28_exact"):
                allowed = {'@func_11009BE0@12': {'___security_cookie': '_D_11075020', '@__security_check_cookie@4': '@func_1103DB0C@4'}, '@func_10903F20@12': {'__imp__UObject_IsA': '__imp_?IsA@UObject@@QBEHPAVUClass@@@Z'}, '@func_10174110@12': {'__imp__FStringNoInit_Assign': '__imp_??4FStringNoInit@@QAEAAU0@ABU0@@Z'}}
                if hashlib.sha256(source.read_bytes()).hexdigest() != local.get("source_sha256") or len(local["functions"])!=1 or allowed.get(local["functions"][0])!=local["raw_aliases"] or not set(local["raw_aliases"].values()) <= {r[2] for r in unit[0]["relocs"]}:
                    raise ValueError("Window native wave28 original source/relocation scope changed")
            if local.get("native_wave28_pawn_exact"):
                allowed = {'@func_10173C60@12': {'__imp__FStringNoInit_Assign': '__imp_??4FStringNoInit@@QAEAAU0@ABU0@@Z'}}
                if hashlib.sha256(source.read_bytes()).hexdigest() != local.get("source_sha256") or len(local["functions"])!=1 or allowed.get(local["functions"][0])!=local["raw_aliases"] or not set(local["raw_aliases"].values()) <= {r[2] for r in unit[0]["relocs"]}:
                    raise ValueError("Window native wave28 original source/relocation scope changed")
            if local.get("native_wave29_exact"):
                allowed = {'@func_1103ACC0@20': {'___security_cookie': '_D_11075020', '@__security_check_cookie@4': '@func_1103DB0C@4'}, '_func_10901C80': {'__imp_@InitFOutputDeviceError@4': '__imp_??0FOutputDeviceError@@QAE@XZ'}, '_func_10901CC0': {'__imp_@InitFFileManager@4': '__imp_??0FFileManager@@QAE@XZ'}}
                if hashlib.sha256(source.read_bytes()).hexdigest() != local.get("source_sha256") or len(local["functions"])!=1 or allowed.get(local["functions"][0])!=local["raw_aliases"] or not set(local["raw_aliases"].values()) <= {r[2] for r in unit[0]["relocs"]}:
                    raise ValueError("Window native wave29 original source/relocation scope changed")
            if local.get("native_wave29_fire_array_exact"):
                if hashlib.sha256(source.read_bytes()).hexdigest() != local.get("source_sha256") or local["functions"] != ["@func_10502270@12"] or local["raw_aliases"] != {"__imp_FArray_Add": "__imp_?Add@FArray@@QAEHHH@Z"} or not set(local["raw_aliases"].values()) <= {r[2] for r in unit[0]["relocs"]}:
                    raise ValueError("Fire native array original import scope changed")
            if local.get("native_wave30_exact"):
                allowed = {'@func_10905F40@4': {'__imp__UObject_IsA': '__imp_?IsA@UObject@@QBEHPAVUClass@@@Z'}}
                if hashlib.sha256(source.read_bytes()).hexdigest() != local.get("source_sha256") or len(local["functions"])!=1 or allowed.get(local["functions"][0])!=local["raw_aliases"] or not set(local["raw_aliases"].values()) <= {r[2] for r in unit[0]["relocs"]}:
                    raise ValueError("Window native wave30 original source/relocation scope changed")
            if local.get("native_wave30_initializer_table_exact"):
                allowed = {"_InitializerEnd_1000FC8C":"_D_1000FC8C","_InitializerEnd_1000FC94":"_D_1000FC94"}
                actual = {f["name"]: f["relocs"] for f in unit}
                if hashlib.sha256(source.read_bytes()).hexdigest()!=local.get("source_sha256") or local["raw_aliases"]!=allowed or not all(n in actual and {(r[0],r[1],r[2]) for r in actual[n]}==expected for n,expected in {"_func_1000BF9D":{(3,6,"_D_1000FC8C"),(8,6,"_D_1000FC8C")},"_func_1000BFBD":{(3,6,"_D_1000FC94"),(8,6,"_D_1000FC94")}}.items()):
                    raise ValueError("Original native initializer table scope changed")
            if local.get("native_wave32_exact"):
                allowed = {'@func_110358D0@20': {'__imp__CreatePen@12': '__imp__CreatePen', '__imp__GetDC@4': '__imp__GetDC', '__imp__SelectObject@8': '__imp__SelectObject', '__imp__MoveToEx@16': '__imp__MoveToEx', '__imp__LineTo@12': '__imp__LineTo', '__imp__DeleteObject@4': '__imp__DeleteObject', '__imp__ReleaseDC@8': '__imp__ReleaseDC'}}
                if hashlib.sha256(source.read_bytes()).hexdigest() != local.get("source_sha256") or len(local["functions"])!=1 or allowed.get(local["functions"][0])!=local["raw_aliases"] or not set(local["raw_aliases"].values()) <= {r[2] for r in unit[0]["relocs"]}:
                    raise ValueError("Window native wave32 original source/relocation scope changed")
            if local.get("native_wave33_exact"):
                allowed = {'@func_11033440@16': {'__imp__ClientToScreen@8': '__imp__ClientToScreen'}}
                if hashlib.sha256(source.read_bytes()).hexdigest() != local.get("source_sha256") or len(local["functions"])!=1 or allowed.get(local["functions"][0])!=local["raw_aliases"] or not set(local["raw_aliases"].values()) <= {r[2] for r in unit[0]["relocs"]}:
                    raise ValueError("Window native wave33 original source/relocation scope changed")
            if local.get("native_wave34_exact"):
                allowed = {'@func_1020E420@12': {'__imp__UFactoryAssign': '__imp_??4UFactory@@QAEAAV0@ABV0@@Z', '__imp__FStringNoInitAssign': '__imp_??4FStringNoInit@@QAEAAU0@ABU0@@Z'}, '@func_1020E790@12': {'__imp__UFactoryAssign': '__imp_??4UFactory@@QAEAAV0@ABV0@@Z', '__imp__FStringNoInitAssign': '__imp_??4FStringNoInit@@QAEAAU0@ABU0@@Z', '__imp__FStringAssign': '__imp_??4FString@@QAEAAV0@ABV0@@Z'}, '@func_1020DD80@12': {'__imp__FStringNoInitAssign': '__imp_??4FStringNoInit@@QAEAAU0@ABU0@@Z', '__imp__UObjectAssign': '__imp_??4UObject@@QAEAAV0@ABV0@@Z'}, '_func_10276B40': {'__imp__ArchiveByteOrder': '__imp_?ByteOrderSerialize@FArchive@@QAEAAV1@PAXH@Z'}, '_func_1022BFB0': {'__imp__ArchiveByteOrder': '__imp_?ByteOrderSerialize@FArchive@@QAEAAV1@PAXH@Z'}, '_func_10227C50': {'__imp__ArchiveByteOrder': '__imp_?ByteOrderSerialize@FArchive@@QAEAAV1@PAXH@Z'}, '_func_10276B80': {'__imp__ArchiveByteOrder': '__imp_?ByteOrderSerialize@FArchive@@QAEAAV1@PAXH@Z'}, '@func_102170A0@12': {'__imp__UObject_IsA': '__imp_?IsA@UObject@@QBEHPAVUClass@@@Z'}, '@func_11017680@12': {'__imp__FString_Dtor': '__imp_??1FString@@QAE@XZ', '__imp__FArray_Empty': '__imp_?Empty@FArray@@QAEXHH@Z'}, '@func_11012950@4': {'__imp__UObject_IsA': '__imp_?IsA@UObject@@QBEHPAVUClass@@@Z'}, '@func_11020D60@16': {'__imp__FPreferencesInfo_Dtor': '__imp_??1FPreferencesInfo@@QAE@XZ'}}
                if hashlib.sha256(source.read_bytes()).hexdigest() != local.get("source_sha256") or len(local["functions"])!=1 or allowed.get(local["functions"][0])!=local["raw_aliases"] or not set(local["raw_aliases"].values()) <= {r[2] for r in unit[0]["relocs"]}:
                    raise ValueError("native wave34 original source/relocation scope changed")
            if local.get("native_wave34_more_exact"):
                allowed = {'@func_1023DC50@12': {'__imp__ArrayEmpty': '__imp_?Empty@FArray@@QAEXHH@Z', '__imp__MipmapDtor': '__imp_??1FMipmap@@QAE@XZ'}, '@func_1102E480@12': {'__imp__StringAssign': '__imp_??4FString@@QAEAAV0@ABV0@@Z'}, '@func_1102E270@12': {'__imp__StringAssign': '__imp_??4FString@@QAEAAV0@ABV0@@Z'}}
                if hashlib.sha256(source.read_bytes()).hexdigest() != local.get("source_sha256") or len(local["functions"])!=1 or allowed.get(local["functions"][0])!=local["raw_aliases"] or not set(local["raw_aliases"].values()) <= {r[2] for r in unit[0]["relocs"]}:
                    raise ValueError("native wave34 more original source/relocation scope changed")
            exact = {k.encode(): v.encode() for k,v in local["raw_aliases"].items()}
    data = obj.read_bytes()
    rnames = real_names(info)
    if source is not None:
        srel = source.as_posix().replace("\\", "/")
        if srel.endswith("src/auto/window/text_1103C5F0.cpp"):
            exact = dict(exact)
            exact[b"_$L1103CF5A"] = b"$L1103CF5A"
        if srel.endswith("src/auto/text_109180A0.cpp"):
            exact = dict(exact)
            exact[b"_$L10919C47"] = b"$L10919C47"
        if "/src/auto/uweb/text_10749" in srel or srel.startswith("src/auto/uweb/text_10749"):
            rnames.pop(b"__CxxFrameHandler3", None)
        elif any(srel.endswith(f"src/auto/{u}.cpp") for u in ("text_10903820", "text_10904DB0", "text_10904EF0", "text_10912210")):
            rnames.pop(b"_CxxThrowException", None)
            exact = dict(exact)
            exact[b"___CxxThrowException@8"] = b"__CxxThrowException@8"
    keep_exact = None
    if source is not None:
        srel = source.as_posix().replace("\\", "/")
        for _u in (
            "alaudio/text_1000B330",
            "alaudio/text_1000BBD6",
            "alaudio/text_1000BFFE",
            "basefx/text_10027460",
            "editor/text_102A0414",
            "editor/text_102A1338",
            "editor/text_102A1B4E",
            "editor/text_102A2B06",
            "editor/text_102A2C62",
            "fpsgame/text_1017C2E0",
            "ipdrv/text_10703820",
            "ipdrv/text_10703950",
            "ipdrv/text_10718640",
            "ipdrv/text_107193CC",
            "text_1091A398",
            "text_1091B078",
            "text_1091B0EC",
            "text_1091B460",
            "text_1091B480",
            "text_1091B64A",
            "text_1091B660",
            "text_1091B7B2",
            "text_1091B864",
            "uweb/text_10747198",
            "window/text_1103D2FA",
            "windrv/text_11113C50",
            "windrv/text_1111AFA6",
        ):
            if srel.endswith(f"src/auto/{_u}.cpp"):
                keep_exact = {f["name"].encode() for f in info["units"].get(_u, [])}
                break
    data = rename(data, wanted(info), rnames, x64(info), exact, keep_exact)
    if local and local.get("generated_literal"):
        from verified_generated_literal import rename_literal
        data = rename_literal(data, local, source.read_bytes())
    if local and local.get("generated_aliases"):
        from verified_generated_eh import rename_defined
        data = rename_defined(data, local, source.read_bytes())
    if local and local.get("defined_aliases_optional"):
        from verified_defined_alias import rename_defined_optional
        data = rename_defined_optional(data, local, source.read_bytes())
    if local and local.get("self_rel32"):
        data = fold_self_rel32(data, target.read_bytes(), local["self_rel32"])
    obj.write_bytes(data)


if __name__ == "__main__":
    main()
