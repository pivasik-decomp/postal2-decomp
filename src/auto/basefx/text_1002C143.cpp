/* 32 functions from 0x1002C143 to 0x1002D032, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

undefined * func_1002C143(void)
{
  int func_10028B84(...);
  extern undefined D_1004038C;
  int iVar1;
  
  iVar1 = func_10028B84();
  if (iVar1 == 0) {
    return ((undefined *)&D_1004038C);
  }
  return (undefined *)(iVar1 + 0xc);
}

#pragma optimize("s",on)
#pragma optimize("y",off)
void func_1002C156(undefined4 param_1)
{
  int func_1002C143(...);
  int func_1002C18A(...);
  int func_1002C177(...);
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_1002C143();
  *puVar1 = param_1;
  uVar2 = func_1002C18A(param_1);
  puVar1 = (undefined4 *)func_1002C177();
  *puVar1 = uVar2;
  return;
}
#pragma optimize("",on)

undefined * func_1002C177(void)
{
  int func_10028B84(...);
  extern undefined D_10040388;
  int iVar1;
  
  iVar1 = func_10028B84();
  if (iVar1 == 0) {
    return ((undefined *)&D_10040388);
  }
  return (undefined *)(iVar1 + 8);
}

void func_1002C1F1(int a0) {
    extern int D_100435D8;
    D_100435D8 = a0;
}

void func_1002C20B(int a0) {
    extern int D_100435DC;
    extern int D_100435E0;
    extern int D_100435E4;
    extern int D_100435E8;
    D_100435DC = a0;
    D_100435E0 = a0;
    D_100435E4 = a0;
    D_100435E8 = a0;
}

void func_1002C41C(int a0) {
    extern int D_100435F0;
    D_100435F0 = a0;
}

extern "C" int func_1002C786(int);
int func_1002C429(void) {
    extern int D_10044754;
    if (D_10044754 == 0) {
        func_1002C786(-3);
        D_10044754 = 1;
    }
    return 0;
}

void func_1002C77D(void) {
    int func_1002BF14(...);
    func_1002BF14(13);
}

void func_1002C8F8(void) {
    int func_1002BF14(...);
    func_1002BF14(13);
}

void func_1002CCD0(void) {
    extern u32 D_100446A8;
    D_100446A8 = 0;
}

extern "C" long __stdcall InterlockedIncrement(long*);
extern "C" int _D_100408B4;
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma optimize("s", on)
#pragma intrinsic(_InterlockedIncrement)
void func_1002CCD8(int* p) {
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
extern "C" void func_1002CD6D(int param_1)
{
  extern undefined D_10040D88;
  int func_1002B416(...);
  int func_1002F655(...);
  int func_1002F751(...);
  extern undefined D_100408B8;
  int func_1002F7B8(...);
  extern undefined D_100408B4;
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  iVar3 = param_1;
  if ((((*(undefined **)(param_1 + 0x84) != (undefined *)0x0) &&
       (*(undefined **)(param_1 + 0x84) != ((undefined *)&D_10040D88))) &&
      (*(int **)(param_1 + 0x78) != (int *)0x0)) && (**(int **)(param_1 + 0x78) == 0)) {
    piVar5 = *(int **)(param_1 + 0x80);
    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
      func_1002B416(piVar5);
      func_1002F655(*(undefined4 *)(param_1 + 0x84));
    }
    piVar5 = *(int **)(param_1 + 0x7c);
    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
      func_1002B416(piVar5);
      func_1002F751(*(undefined4 *)(param_1 + 0x84));
    }
    func_1002B416(*(undefined4 *)(param_1 + 0x78));
    func_1002B416(*(undefined4 *)(param_1 + 0x84));
  }
  if ((*(int **)(param_1 + 0x88) != (int *)0x0) && (**(int **)(param_1 + 0x88) == 0)) {
    func_1002B416(*(int *)(param_1 + 0x8c) + -0xfe);
    func_1002B416(*(int *)(param_1 + 0x94) + -0x80);
    func_1002B416(*(int *)(param_1 + 0x98) + -0x80);
    func_1002B416(*(undefined4 *)(param_1 + 0x88));
  }
  puVar1 = *(undefined **)(param_1 + 0x9c);
  if ((puVar1 != ((undefined *)&D_100408B8)) && (*(int *)(puVar1 + 0xb0) == 0)) {
    func_1002F7B8(puVar1);
    func_1002B416(*(undefined4 *)(param_1 + 0x9c));
  }
  puVar4 = (undefined4 *)(param_1 + 0xa0);
  param_1 = 6;
  piVar5 = (int *)(iVar3 + 0x1c);
  do {
    if ((((undefined *)piVar5[-2] != ((undefined *)&D_100408B4)) &&
        (piVar2 = (int *)*piVar5, piVar2 != (int *)0x0)) && (*piVar2 == 0)) {
      func_1002B416(piVar2);
      func_1002B416(*puVar4);
    }
    if (((piVar5[-3] != 0) && (piVar2 = (int *)piVar5[-1], piVar2 != (int *)0x0)) && (*piVar2 == 0))
    {
      func_1002B416(piVar2);
    }
    puVar4 = puVar4 + 1;
    piVar5 = piVar5 + 4;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  func_1002B416(iVar3);
  return;
}
#pragma optimize("",on)

void func_1002CFDE(void) {
    int func_1002BF14(...);
    func_1002BF14(12);
}

extern void* D_100435D8;
extern "C" void* (__stdcall* _imp__DecodePointer)(void*);
int func_1002C1CB(unsigned int arg) {
    typedef int (__cdecl* Handler)(unsigned int);
    Handler callback=reinterpret_cast<Handler>(_imp__DecodePointer(D_100435D8));
    return callback && callback(arg)!=0;
}

extern unsigned int D_10037090,D_1003708C,D_10037088,D_10037084;
unsigned int func_1002C447(unsigned int codepage) {
    switch(codepage) {
        case 950: return D_10037090;
        case 949: return D_1003708C;
        case 936: return D_10037088;
        case 932: return D_10037084;
        default: return 0;
    }
}

void func_1002CCD8(unsigned int*);
extern "C" unsigned int* func_1002CEC7(unsigned int*);
extern unsigned int D_10040A20[];
void func_1002CD6D(unsigned int*);
unsigned int* func_1002CFE7(unsigned int** slot,unsigned int* value) {
    if(!value||!slot) return 0;
    unsigned int* old=*slot;
    if(old!=value) {
        *slot=value;
        func_1002CCD8(value);
        if(old) {
            func_1002CEC7(old);
            if(!*old && old!=D_10040A20) func_1002CD6D(old);
        }
    }
    return value;
}

extern int D_100435E4;
#pragma optimize("y",on)
void* func_1002C1FE() { return _imp__DecodePointer(reinterpret_cast<void*>(D_100435E4)); }
#pragma optimize("y",off)

extern unsigned D_10040220[];
extern int D_10040224[];
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_1002C18A(unsigned code) {
 for(unsigned i=0;i<45;++i)if(code==D_10040220[i*2])return D_10040224[i*2];
 if(code>=19&&code<=36)return 13;
 return code>=188&&code<=202?8:22;
}
#pragma optimize("",on)

extern "C" int _D_100408B4;
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
#pragma optimize("s",on)
#pragma optimize("y",off)
unsigned* func_1002CEC7(unsigned* p) {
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
   if(s[-2]!=reinterpret_cast<unsigned>(&_D_100408B4)&&(ref=reinterpret_cast<long*>(*s)))_InterlockedDecrement(ref);
   if(s[-3]&&(ref=reinterpret_cast<long*>(s[-1])))_InterlockedDecrement(ref);
   s+=4;
  }while(--count);
  _InterlockedDecrement(reinterpret_cast<long*>(p[0x27]+0xb0));
 }
 return p;
}
#pragma optimize("",on)


extern "C" int (__stdcall* _imp__GetCPInfo)(unsigned int,void*);
extern "C" int func_1002F406(void*,int,const unsigned char*,int,unsigned short*,int,int);
extern "C" int func_1002F2C8(void*,int,unsigned int,const unsigned char*,int,unsigned char*,int,int,int);
struct DotCPInfo_func_1002C54E { unsigned int MaxCharSize; unsigned char DefaultChar[2],LeadByte[12]; };
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" void func_1002C54E(unsigned char* obj) {
 DotCPInfo_func_1002C54E cp;
 unsigned short types[256];
 unsigned char upper[256],lower[256],src[256];
 if(_imp__GetCPInfo(*reinterpret_cast<unsigned int*>(obj+4),&cp)) {
   for(unsigned int i=0;i<256;++i)src[i]=(unsigned char)i;
   src[0]=0x20;
   for(unsigned char *p=cp.LeadByte;*p;p+=2)
     for(unsigned int i=*p;i<=p[1] && i<256;++i)src[i]=0x20;
   func_1002F406(0,1,src,256,types,*reinterpret_cast<int*>(obj+4),0);
   func_1002F2C8(0,*reinterpret_cast<int*>(obj+0x21c),0x100,src,256,lower,256,*reinterpret_cast<int*>(obj+4),0);
   func_1002F2C8(0,*reinterpret_cast<int*>(obj+0x21c),0x200,src,256,upper,256,*reinterpret_cast<int*>(obj+4),0);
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

struct MbcInfo_func_1002C4EF {
    int refcount;
    int mbcodepage;
    int ismbcodepage;
    unsigned short mbulinfo[6];
    unsigned char mbctype[257];
    unsigned char mbcasemap[256];
    int mblcid;
};
extern "C" void * __cdecl func_1002DBF0(void *dst, int val, unsigned int sz);
extern "C" unsigned char D_10040598[0x220];
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_1002C4EF(MbcInfo_func_1002C4EF *info) {
    func_1002DBF0(info->mbctype, 0, sizeof(info->mbctype));
    info->mbcodepage = 0;
    info->ismbcodepage = 0;
    info->mblcid = 0;
    for (int i = 0; i < 6; i++)
        info->mbulinfo[i] = 0;
    for (int i = 0; i < 257; i++)
        info->mbctype[i] = D_10040598[0x18 + i];
    for (int i = 0; i < 256; i++)
        info->mbcasemap[i] = D_10040598[0x119 + i];
}
#pragma optimize("", on)


extern "C" void *D_10042C40;
extern "C" int D_10043678;
extern "C" void *(__stdcall* _imp__HeapAlloc)(void*, unsigned int, unsigned int);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void *__cdecl func_1002CC56(unsigned int num, unsigned int size, int *errno_tmp) {
    if (num > 0 && (0xffffffe0u / num) < size) {
        *(int*)func_1002C177() = 12;
        return 0;
    }
    unsigned int total = num * size;
    if (total == 0)
        total = 1;
    void *pvReturn = 0;
    for (;;) {
        pvReturn = 0;
        if (total <= 0xffffffe0u) {
            pvReturn = _imp__HeapAlloc(D_10042C40, 8, total);
            if (pvReturn != 0)
                return pvReturn;
        }
        if (D_10043678 == 0) {
            if (errno_tmp)
                *errno_tmp = 12;
            return pvReturn;
        }
        if (func_1002C1CB(total) == 0) {
            if (errno_tmp)
                *errno_tmp = 12;
            return 0;
        }
    }
}
#pragma optimize("", on)



extern "C" void __cdecl func_1002BF29(void);
extern "C" void __cdecl func_1002BF86(int rterrnum);
extern "C" __declspec(noreturn) void __cdecl func_10028408(int status);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void *__cdecl func_1002CB19(unsigned int size) {
    void *res;
    if (size > 0xffffffe0u) {
        func_1002C1CB(size);
        *(int*)func_1002C177() = 12;
        return 0;
    }
    for (;;) {
        if (D_10042C40 == 0) {
            func_1002BF29();
            func_1002BF86(0x1e);
            func_10028408(0xff);
        }
        res = _imp__HeapAlloc(D_10042C40, 0, size ? size : 1);
        if (res != 0)
            return res;
        if (D_10043678 == 0) {
            *(int*)func_1002C177() = 12;
            break;
        }
        if (func_1002C1CB(size) == 0) {
            *(int*)func_1002C177() = 12;
            break;
        }
    }
    return 0;
}
#pragma optimize("", on)


/* _func_1002C481 */
extern "C" int D_1004360C;
extern "C" __declspec(dllimport) unsigned int __cdecl GetOEMCP(void);
extern "C" __declspec(dllimport) unsigned int __cdecl GetACP(void);
struct LocInfo_func_1002C481 {
    int refcount;
    unsigned int lc_codepage;
};
struct Ptd_func_1002C481 {
    unsigned char pad[0x70];
    unsigned int ownlocale;
};
struct LocaleUpdate_func_1002C481 {
    LocInfo_func_1002C481 *locinfo;
    void *mbcinfo;
    Ptd_func_1002C481 *ptd;
    bool updated;
    LocaleUpdate_func_1002C481* func_10029C5D(void *plocinfo);
    LocaleUpdate_func_1002C481(void *plocinfo) {
        func_10029C5D(plocinfo);
    }
    ~LocaleUpdate_func_1002C481() {
        if (updated)
            ptd->ownlocale &= ~2u;
    }
};

extern "C" int __cdecl func_1002C481(int codepage) {
    LocaleUpdate_func_1002C481 _loc_update(0);
    D_1004360C = 0;
    if (codepage == -2) {
        D_1004360C = 1;
        return (int)GetOEMCP();
    } else if (codepage == -3) {
        D_1004360C = 1;
        return (int)GetACP();
    } else if (codepage == -4) {
        D_1004360C = 1;
        return (int)_loc_update.locinfo->lc_codepage;
    } else {
        return codepage;
    }
}
