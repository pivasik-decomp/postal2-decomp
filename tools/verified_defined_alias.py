"""Optional source-scoped SHA-256-bound defined-symbol alias helper.
Never modifies code, data bytes, relocation records, or symbol storage/section/value/type.
Only active when `optional: true` and `defined_aliases_optional` are present in source_aliases.json.
"""
import hashlib
import struct


def _require(ok, msg):
    if not ok:
        raise ValueError(msg)


def _parse_syms(b):
    machine, ns, _, sp, sc, op, _ = struct.unpack_from("<HHIIIHH", b, 0)
    _require(machine == 0x14C, "defined_aliases_optional requires x86 COFF")
    st_off = sp + 18 * sc
    st = b[st_off:]
    syms = []
    i = 0

    def read_name(raw):
        if raw[:4] == b"\x00\x00\x00\x00":
            off = struct.unpack_from("<I", raw, 4)[0]
            return st[off:].split(b"\x00", 1)[0].decode("utf-8")
        if raw[:1] == b"/" and raw[1:].rstrip(b"\x00").isdigit():
            off = int(raw[1:].rstrip(b"\x00"))
            return st[off:].split(b"\x00", 1)[0].decode("utf-8")
        return raw.rstrip(b"\x00").decode("utf-8")

    while i < sc:
        nm, v, sec, typ, storage, aux = struct.unpack_from("<8sIhHBB", b, sp + 18 * i)
        syms.append((i, read_name(nm), v, sec, typ, storage, aux))
        i += 1 + aux
    return sp, sc, st_off, syms


def rename_defined_optional(b, scope, source_bytes):
    _require(scope.get("optional") is True, "defined_aliases_optional requires optional: true")
    _require(
        hashlib.sha256(source_bytes).hexdigest() == scope.get("source_sha256"),
        "defined_aliases_optional source_sha256 mismatch",
    )
    mapping = scope.get("defined_aliases_optional") or {}
    _require(isinstance(mapping, dict) and len(mapping) > 0, "empty defined_aliases_optional")

    sp, sc, st_off, syms = _parse_syms(b)
    t = bytearray(b[sp:st_off])
    st = bytearray(b[st_off:])

    existing = {s[1] for s in syms}
    used_targets = set()
    for src, dst in mapping.items():
        _require(isinstance(src, str) and isinstance(dst, str) and src and dst, "invalid alias entry")
        _require(dst not in used_targets, f"duplicate target alias: {dst}")
        _require(dst not in existing, f"target symbol already exists: {dst}")
        matches = [s for s in syms if s[1] == src]
        _require(len(matches) == 1, f"expected 1 symbol for {src}, got {len(matches)}")
        idx, _, v, sec, typ, storage, aux = matches[0]
        _require(sec != 0 or storage == 2, f"invalid symbol section/storage for {src}")
        name_b = dst.encode("utf-8")
        at = idx * 18
        if len(name_b) <= 8:
            t[at:at + 8] = name_b.ljust(8, b"\x00")
        else:
            t[at:at + 8] = struct.pack("<II", 0, len(st))
            st.extend(name_b + b"\x00")
        used_targets.add(dst)

    struct.pack_into("<I", st, 0, len(st))
    return b[:sp] + bytes(t) + bytes(st)
