/* 13 functions from 0x1017F89F to 0x1017FDF1, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void func_1017FC2A(int, int);
#pragma optimize("s", on)
void func_1017FC19(undefined4 param_1)
{
  func_1017FC2A(param_1,0);
  return;
}

void func_1017FCAA(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int func_1017FCC2(...);
  func_1017FCC2(param_1,param_2,param_3,0);
  return;
}

extern "C" void func_1017FD15(int, int);
void func_1017FD04(undefined4 param_1)
{
  func_1017FD15(param_1,0);
  return;
}

extern "C" int func_10183160(int);
extern "C" void func_10182960(int, int, int);
void func_1017FDA3(int param_1, int param_2) {
  if (param_2 != 0) {
    int iVar1 = func_10183160(param_1);
    func_10182960(param_1 + param_2, param_1, iVar1 + 1);
  }
}

#pragma optimize("", on)

extern "C" int func_1018366B(void*,int,int);
extern "C" int func_101836F9(void*,int,int);
#pragma optimize("s",on)
#pragma optimize("y",off)
void func_1017FCC2(int wide,unsigned* dst,int src,int flags) {
 if(wide) {
  unsigned tmp[2];
  func_1018366B(tmp,src,flags);
  dst[0]=tmp[0];dst[1]=tmp[1];
 }else {
  func_101836F9(&wide,src,flags);
  *dst=wide;
 }
}
#pragma optimize("",on)

struct DotLocale_func_1017FD15 {
 unsigned char* info;int mbinfo;unsigned char* thread;unsigned char changed;unsigned char padding[3];
 DotLocale_func_1017FD15* func_1017D360(int*);
};
extern "C" int func_101833AB(int);
extern "C" int func_1018323D(int);
#pragma optimize("s",on)
#pragma optimize("y",off)
__declspec(safebuffers) void func_1017FD15(char* p,int* locale) {
 DotLocale_func_1017FD15 ctx;ctx.func_1017D360(locale);
 if(func_101833AB(*p)!='e') {
  do{++p;}while(func_1018323D(static_cast<unsigned char>(*p)));
 }
 if(func_101833AB(*p)=='x')p+=2;
 char next=*p;
 *p++=***reinterpret_cast<char***>(ctx.info+0x84);
 char curr;
 do {curr=*p; *p=next; next=curr;} while(*p++);
 if(ctx.changed)*reinterpret_cast<unsigned*>(ctx.thread+0x70)&=~2u;
}
#pragma optimize("",on)

struct DotLocale_func_1017FC2A {
 unsigned char* info;int mbinfo;unsigned char* thread;unsigned char changed;unsigned char padding[3];
 DotLocale_func_1017FC2A* func_1017D360(int*);
};
#pragma optimize("s",on)
#pragma optimize("y",off)
__declspec(safebuffers) void func_1017FC2A(char* p,int* locale) {
 DotLocale_func_1017FC2A ctx;ctx.func_1017D360(locale);
 unsigned char* info=ctx.info;
 char ch=*p;
 if(ch) {
  char decimal=***reinterpret_cast<char***>(info+0x84);
  do {
   if(ch==decimal)break;
   ch=*++p;
  }while(ch);
 }
 ch=*p++;
 if(ch) {
  char* tail;
  while((ch=*p)&&ch!='e'&&ch!='E')++p;
  tail=p;
  do{--p;}while(*p=='0');
  if(*p==***reinterpret_cast<char* volatile* volatile*>(info+0x84))--p;
  do{ch=*tail; ++p; ++tail; *p=ch;}while(ch);
 }
 if(ctx.changed)*reinterpret_cast<unsigned*>(ctx.thread+0x70)&=~2u;
}
#pragma optimize("",on)


#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_1017FD89(const double *p) {
    return *p >= 0.0;
}
#pragma optimize("", on)

extern "C" int __cdecl func_1018396F(unsigned int *out, unsigned int newval, unsigned int mask);
extern "C" void __cdecl func_10182032(const void*, const void*, const void*, unsigned int, unsigned int);
extern "C" __declspec(naked) void __cdecl func_1017FDCB(void) {
    __asm {
        push esi
        push 0x30000
        push 0x10000
        xor esi, esi
        push esi
        call func_1018396F
        add esp, 0xC
        test eax, eax
        jne fail
        pop esi
        ret
    fail:
        push esi
        push esi
        push esi
        push esi
        push esi
        call func_10182032
    }
}

