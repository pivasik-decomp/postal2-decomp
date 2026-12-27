/* 9 functions from 0x1037AA50 to 0x1037B7DF, found by Ghidra. */
#include "common.h"

void func_1037ABDF(void) {
    int func_10376DB4(...);
    func_10376DB4(12);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_1037AC22(int x) {
    int func_1037ABE8(int, int);
    return func_1037ABE8(x, 0);
}
#pragma optimize("", on)

struct DotLocale_func_1037ABE8 {
 unsigned char* info;int mbinfo;unsigned char* thread;unsigned char changed;unsigned char pad[3];
 DotLocale_func_1037ABE8* func_10374F5D(int*);
 __forceinline void Close(){if(changed)*reinterpret_cast<unsigned int*>(thread+0x70)&=~2u;}
};
#pragma optimize("s",on)
#pragma optimize("y",off)
__declspec(safebuffers) int func_1037ABE8(int c,int locale) {
 DotLocale_func_1037ABE8 ctx;
 ctx.func_10374F5D(reinterpret_cast<int*>(locale));
 int result=(*reinterpret_cast<unsigned short**>(ctx.info+0x90))[(unsigned char)c]&0x8000;
 if(ctx.changed)*reinterpret_cast<unsigned*>(ctx.thread+0x70)&=~2u;return result;
}
#pragma optimize("",on)

struct DotLocaleW25_func_1037AAE5 {
 unsigned char* info;int mbinfo;unsigned char* thread;unsigned char changed;unsigned char pad[3];
 DotLocaleW25_func_1037AAE5* func_10374F5D(int*);
 __forceinline void Close(){if(changed)*reinterpret_cast<unsigned int*>(thread+0x70)&=~2u;}
};
int func_1037ABE8(int,int);
extern "C" int func_1037A196(DotLocaleW25_func_1037AAE5*,int,const unsigned char*,int,unsigned short*,int,int);
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" __declspec(safebuffers) int func_1037AAE5(volatile int c,int mask,int* locale) {
 DotLocaleW25_func_1037AAE5 ctx;ctx.func_10374F5D(locale);
 int original=c;
 unsigned result;
 if((unsigned)(original+1)<=0x100) result=(*reinterpret_cast<unsigned short**>(ctx.info+0x90))[original];
 else {
  unsigned short flags;unsigned char str[3];int count;
  int high=original>>8;c=high;
  if(func_1037ABE8((unsigned char)high,(int)&ctx)) {
   str[0]=(unsigned char)c;str[1]=(unsigned char)original;str[2]=0;count=2;
  }else{str[0]=(unsigned char)original;str[1]=0;count=1;}
  if(!func_1037A196(&ctx,1,str,count,&flags,*reinterpret_cast<int*>(ctx.info+4),1)) {ctx.Close();return 0;}
  result=flags;
 }
 result&=mask;ctx.Close();return result;
}
#pragma optimize("",on)
