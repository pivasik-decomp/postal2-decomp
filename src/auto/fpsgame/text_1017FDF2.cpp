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
extern "C" int _D_100408B4;
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
void func_101800DA(int* p) {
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

void func_1018016F(int param_1)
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

void func_10180791(int);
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
unsigned int* func_101802C9(unsigned int*);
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
void func_10180559(unsigned char* obj) {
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
