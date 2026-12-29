/* 27 functions from 0x1017FDF2 to 0x10180C20, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

undefined * func_10180052(void)
{
  int func_1017E254(...);
  extern undefined D_1019A22C;
  int iVar1;
  
  iVar1 = func_1017E254();
  if (iVar1 == 0) {
    return ((undefined *)&D_1019A22C);
  }
  return (undefined *)(iVar1 + 0xc);
}

#pragma optimize("s",on)
#pragma optimize("y",off)
void func_10180065(undefined4 param_1)
{
  int func_10180052(...);
  int func_10180099(...);
  int func_10180086(...);
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_10180052();
  *puVar1 = param_1;
  uVar2 = func_10180099(param_1);
  puVar1 = (undefined4 *)func_10180086();
  *puVar1 = uVar2;
  return;
}
#pragma optimize("",on)
undefined * func_10180086(void)
{
  int func_1017E254(...);
  extern undefined D_1019A228;
  int iVar1;
  
  iVar1 = func_1017E254();
  if (iVar1 == 0) {
    return ((undefined *)&D_1019A228);
  }
  return (undefined *)(iVar1 + 8);
}

extern "C" long __stdcall InterlockedIncrement(long*);
extern "C" int _D_1019A754;
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
void func_101800DA(int* p) {
  _InterlockedIncrement((long*)p);
  if (p[0x1e]) _InterlockedIncrement((long*)p[0x1e]);
  if (p[0x20]) _InterlockedIncrement((long*)p[0x20]);
  if (p[0x1f]) _InterlockedIncrement((long*)p[0x1f]);
  if (p[0x22]) _InterlockedIncrement((long*)p[0x22]);
  for (int i = 0; i < 6; i++) {
    int* s = p + 4 + i * 4;
    if (s[1] != (int)&_D_1019A754 && s[3]) _InterlockedIncrement((long*)s[3]);
    if (s[0] != 0 && s[2]) _InterlockedIncrement((long*)s[2]);
  }
  _InterlockedIncrement((long*)(p[0x27] + 0xb0));
}

extern "C" void func_1018016F(int param_1)
{
  extern undefined D_1019AB18;
  int func_10181686(...);
  int func_101839D5(...);
  int func_10183AD1(...);
  extern undefined D_1019A758;
  int func_10183B38(...);
  extern undefined D_1019A754;
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  iVar3 = param_1;
  if ((((*(undefined **)(param_1 + 0x84) != (undefined *)0x0) &&
       (*(undefined **)(param_1 + 0x84) != ((undefined *)&D_1019AB18))) &&
      (*(int **)(param_1 + 0x78) != (int *)0x0)) && (**(int **)(param_1 + 0x78) == 0)) {
    piVar5 = *(int **)(param_1 + 0x80);
    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
      func_10181686(piVar5);
      func_101839D5(*(undefined4 *)(param_1 + 0x84));
    }
    piVar5 = *(int **)(param_1 + 0x7c);
    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
      func_10181686(piVar5);
      func_10183AD1(*(undefined4 *)(param_1 + 0x84));
    }
    func_10181686(*(undefined4 *)(param_1 + 0x78));
    func_10181686(*(undefined4 *)(param_1 + 0x84));
  }
  if ((*(int **)(param_1 + 0x88) != (int *)0x0) && (**(int **)(param_1 + 0x88) == 0)) {
    func_10181686(*(int *)(param_1 + 0x8c) + -0xfe);
    func_10181686(*(int *)(param_1 + 0x94) + -0x80);
    func_10181686(*(int *)(param_1 + 0x98) + -0x80);
    func_10181686(*(undefined4 *)(param_1 + 0x88));
  }
  puVar1 = *(undefined **)(param_1 + 0x9c);
  if ((puVar1 != ((undefined *)&D_1019A758)) && (*(int *)(puVar1 + 0xb0) == 0)) {
    func_10183B38(puVar1);
    func_10181686(*(undefined4 *)(param_1 + 0x9c));
  }
  puVar4 = (undefined4 *)(param_1 + 0xa0);
  param_1 = 6;
  piVar5 = (int *)(iVar3 + 0x1c);
  do {
    if ((((undefined *)piVar5[-2] != ((undefined *)&D_1019A754)) &&
        (piVar2 = (int *)*piVar5, piVar2 != (int *)0x0)) && (*piVar2 == 0)) {
      func_10181686(piVar2);
      func_10181686(*puVar4);
    }
    if (((piVar5[-3] != 0) && (piVar2 = (int *)piVar5[-1], piVar2 != (int *)0x0)) && (*piVar2 == 0))
    {
      func_10181686(piVar2);
    }
    puVar4 = puVar4 + 1;
    piVar5 = piVar5 + 4;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  func_10181686(iVar3);
  return;
}

void func_101803E0(void) {
    int func_101821C7(...);
    func_101821C7(12);
}

extern "C" void func_10180791(int);
int func_10180434(void) {
    extern int D_101A14B4;
    if (D_101A14B4 == 0) {
        func_10180791(-3);
        D_101A14B4 = 1;
    }
    return 0;
}

void func_10180788(void) {
    int func_101821C7(...);
    func_101821C7(13);
}

void func_10180903(void) {
    int func_101821C7(...);
    func_101821C7(13);
}

extern "C" int func_10180BD5(int, int);
void func_10180C0F(int a0) {
    func_10180BD5(a0, 0);
}

extern unsigned int D_1018CC18,D_1018CC14,D_1018CC10,D_1018CC0C;
unsigned int func_10180452(unsigned int codepage) {
    switch(codepage) {
        case 950: return D_1018CC18;
        case 949: return D_1018CC14;
        case 936: return D_1018CC10;
        case 932: return D_1018CC0C;
        default: return 0;
    }
}

void func_101800DA(unsigned int*);
extern "C" unsigned int* func_101802C9(unsigned int*);
extern unsigned int D_1019A8C0[];
void func_1018016F(unsigned int*);
unsigned int* func_101803E9(unsigned int** slot,unsigned int* value) {
    if(!value||!slot) return 0;
    unsigned int* old=*slot;
    if(old!=value) {
        *slot=value;
        func_101800DA(value);
        if(old) {
            func_101802C9(old);
            if(!*old && old!=D_1019A8C0) func_1018016F(old);
        }
    }
    return value;
}

extern void* D_1019A090[10];
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
#pragma optimize("y",on)
void func_1017FDF2() {
 for(unsigned i=0;i<10;++i) D_1019A090[i]=_imp__EncodePointer(D_1019A090[i]);
}
#pragma optimize("y",off)

extern unsigned D_1019A0C0[];
extern int D_1019A0C4[];
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_10180099(unsigned code) {
 for(unsigned i=0;i<45;++i)if(code==D_1019A0C0[i*2])return D_1019A0C4[i*2];
 if(code>=19&&code<=36)return 13;
 return code>=188&&code<=202?8:22;
}
#pragma optimize("",on)

extern "C" int _D_1019A754;
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
#pragma optimize("s",on)
#pragma optimize("y",off)
unsigned* func_101802C9(unsigned* p) {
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
   if(s[-2]!=reinterpret_cast<unsigned>(&_D_1019A754)&&(ref=reinterpret_cast<long*>(*s)))_InterlockedDecrement(ref);
   if(s[-3]&&(ref=reinterpret_cast<long*>(s[-1])))_InterlockedDecrement(ref);
   s+=4;
  }while(--count);
  _InterlockedDecrement(reinterpret_cast<long*>(p[0x27]+0xb0));
 }
 return p;
}
#pragma optimize("",on)

struct DotLocale_func_10180BD5 {
 unsigned char* info;int mbinfo;unsigned char* thread;unsigned char changed;unsigned char pad[3];
 DotLocale_func_10180BD5* func_1017D360(int*);
 __forceinline void Close(){if(changed)*reinterpret_cast<unsigned int*>(thread+0x70)&=~2u;}
};
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" __declspec(safebuffers) int func_10180BD5(int c,int locale) {
 DotLocale_func_10180BD5 ctx;
 ctx.func_1017D360(reinterpret_cast<int*>(locale));
 int result=(*reinterpret_cast<unsigned short**>(ctx.info+0x90))[(unsigned char)c]&0x8000;
 if(ctx.changed)*reinterpret_cast<unsigned*>(ctx.thread+0x70)&=~2u;return result;
}
#pragma optimize("",on)


extern "C" int (__stdcall* _imp__GetCPInfo)(unsigned int,void*);
extern "C" int func_10183FB0(void*,int,const unsigned char*,int,unsigned short*,int,int);
extern "C" int func_10180E24(void*,int,unsigned int,const unsigned char*,int,unsigned char*,int,int,int);
struct DotCPInfo_func_10180559 { unsigned int MaxCharSize; unsigned char DefaultChar[2],LeadByte[12]; };
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" void func_10180559(unsigned char* obj) {
 DotCPInfo_func_10180559 cp;
 unsigned short types[256];
 unsigned char upper[256],lower[256],src[256];
 if(_imp__GetCPInfo(*reinterpret_cast<unsigned int*>(obj+4),&cp)) {
   for(unsigned int i=0;i<256;++i)src[i]=(unsigned char)i;
   src[0]=0x20;
   for(unsigned char *p=cp.LeadByte;*p;p+=2)
     for(unsigned int i=*p;i<=p[1] && i<256;++i)src[i]=0x20;
   func_10183FB0(0,1,src,256,types,*reinterpret_cast<int*>(obj+4),0);
   func_10180E24(0,*reinterpret_cast<int*>(obj+0x21c),0x100,src,256,lower,256,*reinterpret_cast<int*>(obj+4),0);
   func_10180E24(0,*reinterpret_cast<int*>(obj+0x21c),0x200,src,256,upper,256,*reinterpret_cast<int*>(obj+4),0);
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

struct DotLocaleW25_func_10180B24 {
 unsigned char* info;int mbinfo;unsigned char* thread;unsigned char changed;unsigned char pad[3];
 DotLocaleW25_func_10180B24* func_1017D360(int*);
 __forceinline void Close(){if(changed)*reinterpret_cast<unsigned int*>(thread+0x70)&=~2u;}
};
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" __declspec(safebuffers) int func_10180B24(volatile int c,int mask,int* locale) {
 DotLocaleW25_func_10180B24 ctx;ctx.func_1017D360(locale);
 int original=c;
 unsigned result;
 if((unsigned)(original+1)<=0x100) result=(*reinterpret_cast<unsigned short**>(ctx.info+0x90))[original];
 else {
  unsigned short flags;unsigned char str[3];int count;
  int high=original>>8;c=high;
  if(func_10180BD5((unsigned char)high,(int)&ctx)) {
   str[0]=(unsigned char)c;str[1]=(unsigned char)original;str[2]=0;count=2;
  }else{str[0]=(unsigned char)original;str[1]=0;count=1;}
  if(!func_10183FB0(&ctx,1,str,count,&flags,*reinterpret_cast<int*>(ctx.info+4),1)) {ctx.Close();return 0;}
  result=flags;
 }
 result&=mask;ctx.Close();return result;
}
#pragma optimize("",on)

struct MbcInfo_func_101804FA {
    int refcount;
    int mbcodepage;
    int ismbcodepage;
    unsigned short mbulinfo[6];
    unsigned char mbctype[257];
    unsigned char mbcasemap[256];
    int mblcid;
};
extern "C" void * __cdecl func_1017D2D0(void *dst, int val, unsigned int sz);
extern "C" unsigned char D_1019A438[0x220];
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_101804FA(MbcInfo_func_101804FA *info) {
    func_1017D2D0(info->mbctype, 0, sizeof(info->mbctype));
    info->mbcodepage = 0;
    info->ismbcodepage = 0;
    info->mblcid = 0;
    for (int i = 0; i < 6; i++)
        info->mbulinfo[i] = 0;
    for (int i = 0; i < 257; i++)
        info->mbctype[i] = D_1019A438[0x18 + i];
    for (int i = 0; i < 256; i++)
        info->mbcasemap[i] = D_1019A438[0x119 + i];
}
#pragma optimize("", on)

/* _func_1018048C */
extern "C" int D_1019F9CC;
extern "C" __declspec(dllimport) unsigned int __cdecl GetOEMCP(void);
extern "C" __declspec(dllimport) unsigned int __cdecl GetACP(void);
struct LocInfo_func_1018048C {
    int refcount;
    unsigned int lc_codepage;
};
struct Ptd_func_1018048C {
    unsigned char pad[0x70];
    unsigned int ownlocale;
};
struct LocaleUpdate_func_1018048C {
    LocInfo_func_1018048C *locinfo;
    void *mbcinfo;
    Ptd_func_1018048C *ptd;
    bool updated;
    LocaleUpdate_func_1018048C* func_1017D360(void *plocinfo);
    LocaleUpdate_func_1018048C(void *plocinfo) {
        func_1017D360(plocinfo);
    }
    ~LocaleUpdate_func_1018048C() {
        if (updated)
            ptd->ownlocale &= ~2u;
    }
};

extern "C" int __cdecl func_1018048C(int codepage) {
    LocaleUpdate_func_1018048C _loc_update(0);
    D_1019F9CC = 0;
    if (codepage == -2) {
        D_1019F9CC = 1;
        return (int)GetOEMCP();
    } else if (codepage == -3) {
        D_1019F9CC = 1;
        return (int)GetACP();
    } else if (codepage == -4) {
        D_1019F9CC = 1;
        return (int)_loc_update.locinfo->lc_codepage;
    } else {
        return codepage;
    }
}


extern "C" int D_1019F9AC;
extern "C" int D_1019A0B8;
extern "C" int D_1019F9B0;
extern "C" int __stdcall func_10188426(int);

extern "C" __declspec(naked) int __cdecl func_1017FED9(void) {
    __asm {
        push ebp
        mov ebp, esp
        and dword ptr D_1019F9AC, 0
        sub esp, 0x1c
        push ebx
        xor ebx, ebx
        inc ebx
        or dword ptr D_1019A0B8, ebx
        push 0xa
        call func_10188426
        test eax, eax
        je done_zero
        xor ecx, ecx
        mov dword ptr D_1019F9AC, ebx
        xor eax, eax
        cpuid
        push esi
        mov esi, dword ptr D_1019A0B8
        push edi
        lea edi, [ebp-0x1c]
        or esi, 2
        mov dword ptr [edi], eax
        mov dword ptr [edi+4], ebx
        mov dword ptr [edi+8], ecx
        mov dword ptr [edi+0xc], edx
        mov eax, dword ptr [ebp-0x1c]
        mov ecx, dword ptr [ebp-0x10]
        mov dword ptr [ebp-0xc], eax
        xor ecx, 0x49656e69
        mov eax, dword ptr [ebp-0x14]
        xor eax, 0x6c65746e
        mov dword ptr D_1019A0B8, esi
        or ecx, eax
        mov eax, dword ptr [ebp-0x18]
        xor eax, 0x756e6547
        or ecx, eax
        neg ecx
        push 1
        sbb cl, cl
        pop eax
        inc cl
        push 0
        pop ecx
        cpuid
        mov dword ptr [edi], eax
        mov dword ptr [edi+4], ebx
        mov dword ptr [edi+8], ecx
        mov dword ptr [edi+0xc], edx
        mov ecx, dword ptr [ebp-0x14]
        mov dword ptr [ebp-0x8], ecx
        je not_intel
        mov eax, dword ptr [ebp-0x1c]
        and eax, 0xfff3ff0
        cmp eax, 0x106c0
        je is_atom
        cmp eax, 0x20660
        je is_atom
        cmp eax, 0x20670
        je is_atom
        cmp eax, 0x30650
        je is_atom
        cmp eax, 0x30660
        je is_atom
        cmp eax, 0x30670
        jne not_intel
    is_atom:
        mov edi, dword ptr D_1019F9B0
        or edi, 1
        mov dword ptr D_1019F9B0, edi
        jmp check_leaf7
    not_intel:
        mov edi, dword ptr D_1019F9B0
    check_leaf7:
        cmp dword ptr [ebp-0xc], 7
        jl no_leaf7
        push 7
        xor ecx, ecx
        lea esi, [ebp-0x1c]
        pop eax
        cpuid
        mov dword ptr [esi], eax
        mov eax, esi
        mov esi, dword ptr D_1019A0B8
        mov dword ptr [eax+4], ebx
        mov dword ptr [eax+8], ecx
        mov ecx, dword ptr [ebp-0x8]
        mov dword ptr [eax+0xc], edx
        mov eax, dword ptr [ebp-0x18]
        test eax, 0x200
        je check_sse42
        or edi, 2
        mov dword ptr D_1019F9B0, edi
        jmp check_sse42
    no_leaf7:
        xor eax, eax
    check_sse42:
        test ecx, 0x100000
        je done_pop
        or esi, 4
        mov dword ptr D_1019F9AC, 2
        mov dword ptr D_1019A0B8, esi
        test ecx, 0x8000000
        je done_pop
        test ecx, 0x10000000
        je done_pop
        or esi, 8
        mov dword ptr D_1019F9AC, 3
        mov dword ptr D_1019A0B8, esi
        test al, 0x20
        je done_pop
        or esi, 0x20
        mov dword ptr D_1019F9AC, 5
        mov dword ptr D_1019A0B8, esi
    done_pop:
        pop edi
        pop esi
    done_zero:
        xor eax, eax
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    }
}
