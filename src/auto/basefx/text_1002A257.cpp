/* 13 functions from 0x1002A257 to 0x1002A7A9, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" int func_1002D970(int);
extern "C" void func_1002D180(int, int, int);
#pragma optimize("s", on)
#pragma optimize("y", off)
int func_1002A5D1(int x) {
    int func_1002A5E2(int, int);
    return func_1002A5E2(x, 0);
}

void func_1002A662(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int func_1002A67A(...);
  func_1002A67A(param_1,param_2,param_3,0);
  return;
}

int func_1002A6BC(int x) {
    int func_1002A6CD(int, int);
    return func_1002A6CD(x, 0);
}

#pragma optimize("", on)

void func_1002A75B(int param_1, int param_2) {
  if (param_2 != 0) {
    int iVar1 = func_1002D970(param_1);
    func_1002D180(param_1 + param_2, param_1, iVar1 + 1);
  }
}

extern "C" int func_1002DF0B(void*,int,int);
extern "C" int func_1002DF99(void*,int,int);
#pragma optimize("s",on)
#pragma optimize("y",off)
void func_1002A67A(int wide,unsigned* dst,int src,int flags) {
 if(wide) {
  unsigned tmp[2];
  func_1002DF0B(tmp,src,flags);
  dst[0]=tmp[0];dst[1]=tmp[1];
 }else {
  func_1002DF99(&wide,src,flags);
  *dst=wide;
 }
}
#pragma optimize("",on)

struct DotLocale_func_1002A6CD {
 unsigned char* info;int mbinfo;unsigned char* thread;unsigned char changed;unsigned char padding[3];
 DotLocale_func_1002A6CD* func_10029C5D(int*);
};
extern "C" int func_1002DBBB(int);
extern "C" int func_1002DA4D(int);
#pragma optimize("s",on)
#pragma optimize("y",off)
__declspec(safebuffers) void func_1002A6CD(char* p,int* locale) {
 DotLocale_func_1002A6CD ctx;ctx.func_10029C5D(locale);
 if(func_1002DBBB(*p)!='e') {
  do{++p;}while(func_1002DA4D(static_cast<unsigned char>(*p)));
 }
 if(func_1002DBBB(*p)=='x')p+=2;
 char next=*p;
 *p++=***reinterpret_cast<char***>(ctx.info+0x84);
 char curr;
 do {curr=*p; *p=next; next=curr;} while(*p++);
 if(ctx.changed)*reinterpret_cast<unsigned*>(ctx.thread+0x70)&=~2u;
}
#pragma optimize("",on)

struct DotLocale_func_1002A5E2 {
 unsigned char* info;int mbinfo;unsigned char* thread;unsigned char changed;unsigned char padding[3];
 DotLocale_func_1002A5E2* func_10029C5D(int*);
};
#pragma optimize("s",on)
#pragma optimize("y",off)
__declspec(safebuffers) void func_1002A5E2(char* p,int* locale) {
 DotLocale_func_1002A5E2 ctx;ctx.func_10029C5D(locale);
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


extern "C" int __cdecl func_1002E20F(unsigned int *out, unsigned int newval, unsigned int mask);
extern "C" void __cdecl func_1002BD7F(const void*, const void*, const void*, unsigned int, unsigned int);
extern "C" __declspec(naked) void __cdecl func_1002A783(void) {
    __asm {
        push esi
        push 0x30000
        push 0x10000
        xor esi, esi
        push esi
        call func_1002E20F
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
        call func_1002BD7F
    }
}

