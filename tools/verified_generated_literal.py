"""Rename a validated compiler-generated readonly literal symbol only. No raw bytes or relocation mutation."""
import hashlib,struct,re
from verified_generated_eh import _parse,_require,fingerprint
def rename_literal(b,scope,source_bytes):
 g=scope["generated_literal"]
 _require(hashlib.sha256(source_bytes).hexdigest()==scope["source_sha256"],"literal source hash differs")
 _require(fingerprint(b)==scope["candidate_fingerprint"],"literal candidate fingerprint differs")
 _require(scope.get("raw_literal_exact") is True and re.fullmatch(r"[0-9a-f]{64}",scope["original_export_sha256"]),"missing original literal proof binding")
 a,z=g["from"],g["to"]
 _require(re.fullmatch(r"__xmm@[0-9A-Fa-f]{32}",a) is not None and re.fullmatch(r"_D_[0-9A-F]{8}",z) is not None,"invalid literal relocation symbol names")
 literal=bytes.fromhex(g["original_hex"]);_require(len(literal)==16,"expected real 16B vector literal")
 sp,sc,s,ss=_parse(b);matches=[(i,x) for i,x in enumerate(s) if x and x[0]==a]
 _require(len(matches)==1 and not any(x and x[0]==z for x in s),"duplicate or undefined literal alias")
 i,x=matches[0];_,val,sec,typ,storage,aux=x
 _require(sec>0 and val==0 and typ==0 and storage==2 and aux==0 and list(x[1:])==g["symbol_shape"],"literal symbol shape differs")
 name,ch,raw,rel=ss[sec]
 _require(name==".rdata" and (ch&0xC0000020)==0x40000000 and raw==literal and not rel,"literal section not exact readonly 16B")
 refs=[(si,off,kind) for si,(_,_,_,rels) in ss.items() for off,sym,kind in rels if sym==i]
 _require(len(refs)==1 and refs[0][2]==6,"literal must have one DIR32 reference")
 rs,off,_=refs[0];_require(ss[rs][1]&0x20 and ss[rs][2][off:off+4]==bytes(4),"literal requires code reference with zero addend")
 t=bytearray(b[sp:sp+18*sc]);st=bytearray(b[sp+18*sc:]);at=i*18
 t[at:at+8]=struct.pack("<II",0,len(st));st.extend(z.encode()+b"\0");struct.pack_into("<I",st,0,len(st));out=b[:sp]+bytes(t)+bytes(st)
 _,_,after,ss2=_parse(out)
 _require(ss==ss2 and len(s)==len(after),"literal rename changed section bytes/relocations")
 _require(all(q==((z,*p[1:]) if p and p[0]==a else p) for p,q in zip(s,after)),"literal alias changed unexpected symbol")
 return out
