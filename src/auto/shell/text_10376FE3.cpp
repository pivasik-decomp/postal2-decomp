/* 33 functions from 0x10376FE3 to 0x10377EDF, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

u32 *func_10376FE3(void);
extern "C" u32 func_1037702A(u32);
u32 *func_10377017(void);
#pragma optimize("y", on)
u32 *func_10376FE3(void) {
    int func_10373E84(...);
    extern u32 D_1038733C;
    int data = func_10373E84();
    if (!data) return &D_1038733C;
    return (u32 *)(data + 12);
}
#pragma optimize("",on)

extern "C" void func_10376FF6(u32 param_1) {
    *func_10376FE3() = param_1;
    u32 v = func_1037702A(param_1);
    *func_10377017() = v;
}

#pragma optimize("y", on)
u32 *func_10377017(void) {
    int func_10373E84(...);
    extern u32 D_10387338;
    int data = func_10373E84();
    if (!data) return &D_10387338;
    return (u32 *)(data + 8);
}
#pragma optimize("",on)

extern "C" void func_10377091(int a0) {
    extern int D_1038A390;
    D_1038A390 = a0;
}

extern "C" void func_1037709E(int a0) {
    extern int D_1038A394;
    D_1038A394 = a0;
}

extern "C" void func_103770B8(int a0) {
    extern int D_1038A398;
    extern int D_1038A39C;
    extern int D_1038A3A0;
    extern int D_1038A3A4;
    D_1038A398 = a0;
    D_1038A39C = a0;
    D_1038A3A0 = a0;
    D_1038A3A4 = a0;
}

struct R{int a,key,c;};extern unsigned D_1037F9D0; R* func_1037728F(int key,R* first){R* p=first;unsigned n=D_1037F9D0;do{if(p->key==key)goto done;++p;}while(p<first+n);done:if(p>=first+n||p->key!=key)return 0;return p;}

extern "C" void func_103772C9(int a0) {
    extern int D_1038A3AC;
    D_1038A3AC = a0;
}

extern "C" int func_10377633(int);
extern "C" int func_103772D6(void) {
    extern int D_1038B514;
    if (D_1038B514 == 0) {
        func_10377633(-3);
        D_1038B514 = 1;
    }
    return 0;
}

extern "C" void func_1037762A(void) {
    int func_10376DB4(...);
    func_10376DB4(13);
}

extern "C" void func_103777A5(void) {
    int func_10376DB4(...);
    func_10376DB4(13);
}

extern "C" void func_10377B7D(void) {
    extern u32 D_1038B468;
    D_1038B468 = 0;
}

extern "C" long __stdcall InterlockedIncrement(long*);
extern "C" int _D_100408B4;
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
extern "C" void func_10377B85(int* p) {
  _InterlockedIncrement((long*)p);
  if (p[0x1e]) _InterlockedIncrement((long*)p[0x1e]);
  if (p[0x20]) _InterlockedIncrement((long*)p[0x20]);
  if (p[0x1f]) _InterlockedIncrement((long*)p[0x1f]);
  if (p[0x22]) _InterlockedIncrement((long*)p[0x22]);
  for (int i = 0; i < 6; i++) {
    int* s = p + 4 + i * 4;
    if (s[1] != (int)&_D_100408B4 && s[3]) _InterlockedIncrement((long*)s[3]);
    if (s[0] != 0 && s[2]) _InterlockedIncrement((long*)s[2]);
  }
  _InterlockedIncrement((long*)(p[0x27] + 0xb0));
}

#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" void func_10377C1A(int param_1)
{
  extern undefined D_10387D38;
  int func_10376275(...);
  int func_1037A3E5(...);
  int func_1037A4E1(...);
  extern undefined D_10387868;
  int func_1037A548(...);
  extern undefined D_10387864;
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  iVar3 = param_1;
  if ((((*(undefined **)(param_1 + 0x84) != (undefined *)0x0) &&
       (*(undefined **)(param_1 + 0x84) != ((undefined *)&D_10387D38))) &&
      (*(int **)(param_1 + 0x78) != (int *)0x0)) && (**(int **)(param_1 + 0x78) == 0)) {
    piVar5 = *(int **)(param_1 + 0x80);
    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
      func_10376275(piVar5);
      func_1037A3E5(*(undefined4 *)(param_1 + 0x84));
    }
    piVar5 = *(int **)(param_1 + 0x7c);
    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
      func_10376275(piVar5);
      func_1037A4E1(*(undefined4 *)(param_1 + 0x84));
    }
    func_10376275(*(undefined4 *)(param_1 + 0x78));
    func_10376275(*(undefined4 *)(param_1 + 0x84));
  }
  if ((*(int **)(param_1 + 0x88) != (int *)0x0) && (**(int **)(param_1 + 0x88) == 0)) {
    func_10376275(*(int *)(param_1 + 0x8c) + -0xfe);
    func_10376275(*(int *)(param_1 + 0x94) + -0x80);
    func_10376275(*(int *)(param_1 + 0x98) + -0x80);
    func_10376275(*(undefined4 *)(param_1 + 0x88));
  }
  puVar1 = *(undefined **)(param_1 + 0x9c);
  if ((puVar1 != ((undefined *)&D_10387868)) && (*(int *)(puVar1 + 0xb0) == 0)) {
    func_1037A548(puVar1);
    func_10376275(*(undefined4 *)(param_1 + 0x9c));
  }
  puVar4 = (undefined4 *)(param_1 + 0xa0);
  param_1 = 6;
  piVar5 = (int *)(iVar3 + 0x1c);
  do {
    if ((((undefined *)piVar5[-2] != ((undefined *)&D_10387864)) &&
        (piVar2 = (int *)*piVar5, piVar2 != (int *)0x0)) && (*piVar2 == 0)) {
      func_10376275(piVar2);
      func_10376275(*puVar4);
    }
    if (((piVar5[-3] != 0) && (piVar2 = (int *)piVar5[-1], piVar2 != (int *)0x0)) && (*piVar2 == 0))
    {
      func_10376275(piVar2);
    }
    puVar4 = puVar4 + 1;
    piVar5 = piVar5 + 4;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  func_10376275(iVar3);
  return;
}
#pragma optimize("",on)

extern "C" void func_10377E8B(void) {
    int func_10376DB4(...);
    func_10376DB4(12);
}

extern void* D_1038A390;
extern "C" void* (__stdcall* _imp__DecodePointer)(void*);
extern "C" int func_1037706B(unsigned int arg) {
    typedef int (__cdecl* Handler)(unsigned int);
    Handler callback=reinterpret_cast<Handler>(_imp__DecodePointer(D_1038A390));
    return callback && callback(arg)!=0;
}

extern unsigned int D_10380730,D_1038072C,D_10380728,D_10380724;
extern "C" unsigned int func_103772F4(unsigned int codepage) {
    switch(codepage) {
        case 950: return D_10380730;
        case 949: return D_1038072C;
        case 936: return D_10380728;
        case 932: return D_10380724;
        default: return 0;
    }
}

void func_10377B85(unsigned int*);
extern "C" unsigned int* func_10377D74(unsigned int*);
extern unsigned int D_103879D0[];
void func_10377C1A(unsigned int*);
extern "C" unsigned int* func_10377E94(unsigned int** slot,unsigned int* value) {
    if(!value||!slot) return 0;
    unsigned int* old=*slot;
    if(old!=value) {
        *slot=value;
        func_10377B85(value);
        if(old) {
            func_10377D74(old);
            if(!*old && old!=D_103879D0) func_10377C1A(old);
        }
    }
    return value;
}

extern int D_1038A3A0;
#pragma optimize("y",on)
extern "C" void* func_103770AB() { return _imp__DecodePointer(reinterpret_cast<void*>(D_1038A3A0)); }
#pragma optimize("y",off)

extern "C" int _D_10387864;
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
#pragma optimize("s",on)
#pragma optimize("y",off)
unsigned* func_10377D74(unsigned* p) {
 if(p) {
  _InterlockedDecrement(reinterpret_cast<long*>(p));
  if(p[0x1e])_InterlockedDecrement(reinterpret_cast<long*>(p[0x1e]));
  if(p[0x20])_InterlockedDecrement(reinterpret_cast<long*>(p[0x20]));
  if(p[0x1f])_InterlockedDecrement(reinterpret_cast<long*>(p[0x1f]));
  if(p[0x22])_InterlockedDecrement(reinterpret_cast<long*>(p[0x22]));
  unsigned* s=p+7;
  unsigned count=6;
  do {
   long* ref;
   if(s[-2]!=reinterpret_cast<unsigned>(&_D_10387864)&&(ref=reinterpret_cast<long*>(*s)))_InterlockedDecrement(ref);
   if(s[-3]&&(ref=reinterpret_cast<long*>(s[-1])))_InterlockedDecrement(ref);
   s+=4;
  }while(--count);
  _InterlockedDecrement(reinterpret_cast<long*>(p[0x27]+0xb0));
 }
 return p;
}
#pragma optimize("",on)

extern unsigned D_103871D0[];
extern int D_103871D4[];
#pragma optimize("s",on)
#pragma optimize("y",off)
u32 func_1037702A(u32 code) {
 for(unsigned i=0;i<45;++i)if(code==D_103871D0[i*2])return D_103871D4[i*2];
 if(code>=19&&code<=36)return 13;
 return code>=188&&code<=202?8:22;
}
#pragma optimize("",on)


extern "C" int (__stdcall* _imp__GetCPInfo)(unsigned int,void*);
extern "C" int func_1037A196(void*,int,const unsigned char*,int,unsigned short*,int,int);
extern "C" int func_1037A058(void*,int,unsigned int,const unsigned char*,int,unsigned char*,int,int,int);
struct DotCPInfo_func_103773FB { unsigned int MaxCharSize; unsigned char DefaultChar[2],LeadByte[12]; };
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" void func_103773FB(unsigned char* obj) {
 DotCPInfo_func_103773FB cp;
 unsigned short types[256];
 unsigned char upper[256],lower[256],src[256];
 if(_imp__GetCPInfo(*reinterpret_cast<unsigned int*>(obj+4),&cp)) {
   for(unsigned int i=0;i<256;++i)src[i]=(unsigned char)i;
   src[0]=0x20;
   for(unsigned char *p=cp.LeadByte;*p;p+=2)
     for(unsigned int i=*p;i<=p[1] && i<256;++i)src[i]=0x20;
   func_1037A196(0,1,src,256,types,*reinterpret_cast<int*>(obj+4),0);
   func_1037A058(0,*reinterpret_cast<int*>(obj+0x21c),0x100,src,256,lower,256,*reinterpret_cast<int*>(obj+4),0);
   func_1037A058(0,*reinterpret_cast<int*>(obj+0x21c),0x200,src,256,upper,256,*reinterpret_cast<int*>(obj+4),0);
   for(unsigned int i=0;i<256;++i) {
     if(types[i]&1) {obj[0x19+i]|=0x10;obj[0x119+i]=lower[i];}
     else if(types[i]&2) {obj[0x19+i]|=0x20;obj[0x119+i]=upper[i];}
     else obj[0x119+i]=0;
   }
 } else {
   for(unsigned int i=0;i<256;++i) {
     if(i-'A'<=25) {obj[0x19+i]|=0x10;obj[0x119+i]=(unsigned char)(i+0x20);}
     else if(i-'a'<=25) {obj[0x19+i]|=0x20;obj[0x119+i]=(unsigned char)(i-0x20);}
     else obj[0x119+i]=0;
   }
 }
}
#pragma optimize("",on)


/* batch2_stream1: 100.0% ordinary match (mbcinfo reset) */
#pragma optimize("s", on)
#pragma optimize("y", off)
struct b2s1_mbcinfo {
    int refcount;
    int mbcodepage;
    int ismbcodepage;
    unsigned short mbulinfo[6];
    unsigned char mbctype[257];
    unsigned char mbcasemap[256];
    char pad[3];
    int mblcid;
};
extern "C" b2s1_mbcinfo D_10387548;
extern "C" void * __cdecl func_10378A90(void *dst, int val, unsigned int n);
extern "C" void __cdecl func_1037739C(b2s1_mbcinfo *p) {
    func_10378A90(p->mbctype, 0, sizeof(p->mbctype));
    p->mbcodepage = 0;
    p->ismbcodepage = 0;
    p->mblcid = 0;
    for (int i = 0; i < 6; ++i)
        p->mbulinfo[i] = 0;
    for (int i = 0; i < 257; ++i)
        p->mbctype[i] = D_10387548.mbctype[i];
    for (int i = 0; i < 256; ++i)
        p->mbcasemap[i] = D_10387548.mbcasemap[i];
}
#pragma optimize("", on)
