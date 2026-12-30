"""Source-scoped aliases for independently validated compiler-generated EH definitions.
Never change code, metadata bytes, relocation records or symbol storage/section/value.
"""
import struct,hashlib,json,re
def _require(ok,msg):
 if not ok:raise ValueError(msg)
def _parse(b):
 machine,ns,_,sp,sc,op,_=struct.unpack_from('<HHIIIHH',b,0)
 _require(machine==0x14c,'generated aliases require x86 COFF')
 st=b[sp+18*sc:];s=[];i=0
 def name(raw):
  if raw[:4]==bytes(4):
   off=struct.unpack_from('<I',raw,4)[0];return st[off:].split(b'\0',1)[0].decode('utf-8')
  if raw[:1]==b'/' and raw[1:].rstrip(b'\0').isdigit():
   off=int(raw[1:].rstrip(b'\0'));return st[off:].split(b'\0',1)[0].decode('utf-8')
  return raw.rstrip(b'\0').decode('utf-8')
 while i<sc:
  nm,v,sec,typ,storage,aux=struct.unpack_from('<8sIhHBB',b,sp+18*i)
  s.append((name(nm),v,sec,typ,storage,aux));s.extend([None]*aux);i+=1+aux
 ss={}
 for i in range(1,ns+1):
  nm,vs,va,sz,dp,rp,lp,nrel,nline,ch=struct.unpack_from('<8sIIIIIIHHI',b,20+op+(i-1)*40)
  rel=[struct.unpack_from('<IIH',b,rp+10*k) for k in range(nrel)]
  _require(len(b[dp:dp+sz])==sz and all(si<len(s) and s[si] is not None for _,si,_ in rel),'invalid COFF')
  ss[i]=(name(nm),ch,b[dp:dp+sz],rel)
 return sp,sc,s,ss
def fingerprint(b):
 _,_,s,ss=_parse(b)
 included={i for i,(nm,*_) in ss.items() if not nm.startswith('.debug') and nm!='.drectve'}
 data={'sections':[],'defined':[]}
 for i in sorted(included):
  nm,ch,raw,rel=ss[i]
  data['sections'].append((i,nm,ch,raw.hex(),[(off,ty,s[si]) for off,si,ty in rel]))
 for a in s:
  if a and a[2] in included:data['defined'].append(a)
 return hashlib.sha256(json.dumps(data,separators=(',',':'),sort_keys=True).encode()).hexdigest()
def rename_defined(b,scope,source_bytes):
 _require(hashlib.sha256(source_bytes).hexdigest()==scope['source_sha256'],'verified EH source hash differs')
 _require(fingerprint(b)==scope['candidate_fingerprint'],'verified EH candidate meaningful fingerprint differs')
 _require(scope.get('metadata_graph_exact') is True and scope.get('original_export_sha256'),'missing original metadata proof binding')
 sp,sc,s,ss=_parse(b)
 specs=scope['generated_aliases'];roles={g['role'] for g in specs}
 _require((len(specs)==3 and roles in ({'handler','unwind','funcinfo'},{'handler','catch','funcinfo'})) or (len(specs)==1 and roles=={'throwinfo'}) or (len(specs) in (4,5) and roles=={'handler','unwind','funcinfo'} and sum(g['role']=='unwind' for g in specs)==len(specs)-2),'invalid EH role set')
 t=bytearray(b[sp:sp+18*sc]);st=bytearray(b[sp+18*sc:])
 used=set();fns=set(scope['functions'])
 # Exactly two ALAudio parent-only units share a previously validated original
 # generated graph. Static storage remains untouched; no second original
 # function is introduced into the project's function list.
 shared=scope.get('shared_original_eh')
 if shared:
  _require(fns in ({'@func_10001770@4'},{'@func_100029F0@4'}),'unsupported shared EH parent')
  _require(shared.get('owner_unit')=='alaudio/eh_10001670_parent' and shared.get('handler')=='_func_1000C439' and shared.get('unwind')=='_func_1000C430' and shared.get('funcinfo')=='_D_10011370','unsupported shared original graph')
  _require({g['role']:g['to'] for g in specs}=={'handler':shared['handler'],'unwind':shared['unwind'],'funcinfo':shared['funcinfo']},'shared original graph target mismatch')
  fns=fns|{shared['handler'],shared['unwind']}

 for g in specs:
  role=g['role'];a=g['from'];z=g['to'];expected_prefix={'handler':'__ehhandler$','unwind':'__unwindfunclet$','catch':'__catch$','funcinfo':'__ehfuncinfo$','throwinfo':'__TI'}[role]
  _require(a.startswith(expected_prefix),'generated EH spelling differs')
  if role=='catch':_require(a.endswith('$1'),'only exact catch-all funclet supported')
  if role in ('funcinfo','throwinfo'):_require(re.fullmatch(r'_D_[0-9A-F]{8}',z) is not None and z not in fns,'invalid FuncInfo target')
  else:_require(z in fns and re.fullmatch(r'_func_[0-9A-F]{8}',z) is not None,'generated function must be original target in merged unit')
  got=[(i,x) for i,x in enumerate(s) if x and x[0]==a]
  _require(len(got)==1 and z not in used and not any(x and x[0]==z for x in s),'generated alias duplicate or undefined')
  i,x=got[0];_,v,sec,typ,storage,aux=x
  _require(sec>0 and storage==(2 if role=='throwinfo' else 3) and aux==0 and typ==(0 if role in ('throwinfo','funcinfo') else 0x20),'unproven generated definition shape')
  _require((v,sec,typ,storage,aux)==tuple(g['symbol_shape']),'generated definition placement changed')
  _require(bool(ss[sec][1]&0x20)==(role not in ('funcinfo','throwinfo')),'generated definition section kind differs')
  name=z.encode();at=i*18
  if len(name)<=8:t[at:at+8]=name.ljust(8,b'\0')
  else:t[at:at+8]=struct.pack('<II',0,len(st));st.extend(name+b'\0')
  used.add(z)
 struct.pack_into('<I',st,0,len(st))
 out=b[:sp]+bytes(t)+bytes(st)
 _,_,after,ss2=_parse(out)
 _require(ss==ss2,'rename changed original code/data/relocation records')
 mapping={g['from']:g['to'] for g in specs}
 for pre,post in zip(s,after):
  if pre is None:_require(post is None,'aux changed')
  else:_require(post==(mapping.get(pre[0],pre[0]),*pre[1:]),'unexpected symbol rewrite')
 return out
