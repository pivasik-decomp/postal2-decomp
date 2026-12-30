"""Rename a validated compiler-generated readonly literal symbol only. No raw bytes or relocation mutation."""
import hashlib,struct,re
from verified_generated_eh import _parse,_require,fingerprint

def _rename_one_literal(b,g):
 a,z=g["from"],g["to"]
 m_xmm=re.fullmatch(r"__xmm@[0-9A-Fa-f]{32}",a)
 m_real=re.fullmatch(r"__real@([0-9A-Fa-f]{8}|[0-9A-Fa-f]{16})",a)
 _require((m_xmm is not None or m_real is not None) and re.fullmatch(r"_D_[0-9A-F]{8}",z) is not None,"invalid literal relocation symbol names")
 expected_len=16 if m_xmm else (len(m_real.group(1))//2)
 literal=bytes.fromhex(g["original_hex"]);_require(len(literal)==expected_len,"expected exact readonly literal byte length")
 sp,sc,s,ss=_parse(b);matches=[(i,x) for i,x in enumerate(s) if x and x[0]==a]
 _require(len(matches)==1 and not any(x and x[0]==z for x in s),"duplicate or undefined literal alias")
 i,x=matches[0];_,val,sec,typ,storage,aux=x
 _require(sec>0 and val==0 and typ==0 and storage==2 and aux==0 and list(x[1:])==g["symbol_shape"],"literal symbol shape differs")
 name,ch,raw,rel=ss[sec]
 _require(name==".rdata" and (ch&0xC0000020)==0x40000000 and raw==literal and not rel,"literal section not exact readonly bytes")
 refs=[(si,off,kind) for si,(_,_,_,rels) in ss.items() for off,sym,kind in rels if sym==i]
 expected_refs=int(g.get("ref_count",1))
 _require(expected_refs>=1 and len(refs)==expected_refs and all(r[2]==6 for r in refs),"literal DIR32 reference count mismatch")
 for rs,off,_ in refs:
  _require(ss[rs][1]&0x20 and ss[rs][2][off:off+4]==bytes(4),"literal requires code reference with zero addend")
 t=bytearray(b[sp:sp+18*sc]);st=bytearray(b[sp+18*sc:]);at=i*18
 t[at:at+8]=struct.pack("<II",0,len(st));st.extend(z.encode()+b"\0");struct.pack_into("<I",st,0,len(st));out=b[:sp]+bytes(t)+bytes(st)
 _,_,after,ss2=_parse(out)
 _require(ss==ss2 and len(s)==len(after),"literal rename changed section bytes/relocations")
 _require(all(q==((z,*p[1:]) if p and p[0]==a else p) for p,q in zip(s,after)),"literal alias changed unexpected symbol")
 return out

def rename_literal(b,scope,source_bytes):
 g=scope["generated_literal"]
 _require(hashlib.sha256(source_bytes).hexdigest()==scope["source_sha256"],"literal source hash differs")
 if isinstance(g,list):
  _require(len(g)>=1 and scope.get("raw_literal_exact") is True and re.fullmatch(r"[0-9a-f]{64}",scope["original_export_sha256"]),"missing original literal proof binding")
  if "candidate_fingerprint" in scope:
   _require(fingerprint(b)==scope["candidate_fingerprint"],"literal candidate fingerprint differs")
  out=b
  for item in g:
   out=_rename_one_literal(out,item)
  return out
 _require(fingerprint(b)==scope["candidate_fingerprint"],"literal candidate fingerprint differs")
 _require(scope.get("raw_literal_exact") is True and re.fullmatch(r"[0-9a-f]{64}",scope["original_export_sha256"]),"missing original literal proof binding")
 return _rename_one_literal(b,g)
