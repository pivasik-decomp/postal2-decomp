/* 13 functions from 0x10375557 to 0x10375AA9, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" int func_10378810(int);
extern "C" void func_10378020(int, int, int);
#pragma optimize("s", on)
#pragma optimize("y", off)
int func_103758D1(int x) {
    int func_103758E2(int, int);
    return func_103758E2(x, 0);
}

void func_10375962(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int func_1037597A(...);
  func_1037597A(param_1,param_2,param_3,0);
  return;
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_103759BC(int x) {
    int func_103759CD(int, int);
    return func_103759CD(x, 0);
}
#pragma optimize("", on)

#pragma optimize("", on)

void func_10375A5B(int param_1, int param_2) {
  if (param_2 != 0) {
    int iVar1 = func_10378810(param_1);
    func_10378020(param_1 + param_2, param_1, iVar1 + 1);
  }
}

extern "C" int func_10378DAB(void*,int,int);
extern "C" int func_10378E39(void*,int,int);
#pragma optimize("s",on)
#pragma optimize("y",off)
void func_1037597A(int wide,unsigned* dst,int src,int flags) {
 if(wide) {
  unsigned tmp[2];
  func_10378DAB(tmp,src,flags);
  dst[0]=tmp[0];dst[1]=tmp[1];
 }else {
  func_10378E39(&wide,src,flags);
  *dst=wide;
 }
}
#pragma optimize("",on)

struct DotLocale_func_103759CD {
 unsigned char* info;int mbinfo;unsigned char* thread;unsigned char changed;unsigned char padding[3];
 DotLocale_func_103759CD* func_10374F5D(int*);
};
extern "C" int func_10378A5B(int);
extern "C" int func_103788ED(int);
#pragma optimize("s",on)
#pragma optimize("y",off)
__declspec(safebuffers) void func_103759CD(char* p,int* locale) {
 DotLocale_func_103759CD ctx;ctx.func_10374F5D(locale);
 if(func_10378A5B(*p)!='e') {
  do{++p;}while(func_103788ED(static_cast<unsigned char>(*p)));
 }
 if(func_10378A5B(*p)=='x')p+=2;
 char next=*p;
 *p++=***reinterpret_cast<char***>(ctx.info+0x84);
 char curr;
 do {curr=*p; *p=next; next=curr;} while(*p++);
 if(ctx.changed)*reinterpret_cast<unsigned*>(ctx.thread+0x70)&=~2u;
}
#pragma optimize("",on)

struct DotLocale_func_103758E2 {
 unsigned char* info;int mbinfo;unsigned char* thread;unsigned char changed;unsigned char padding[3];
 DotLocale_func_103758E2* func_10374F5D(int*);
};
#pragma optimize("s",on)
#pragma optimize("y",off)
__declspec(safebuffers) void func_103758E2(char* p,int* locale) {
 DotLocale_func_103758E2 ctx;ctx.func_10374F5D(locale);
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
