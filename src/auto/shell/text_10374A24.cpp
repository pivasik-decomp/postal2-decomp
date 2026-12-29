/* 6 functions from 0x10374A24 to 0x10374E55, found by Ghidra. */
#include "common.h"

extern "C" void func_10374CF3(void)
{
  int func_10373E6C(...);
  int iVar1;
  
  iVar1 = func_10373E6C();
  if (0 < *(int *)(iVar1 + 0x90)) {
    iVar1 = func_10373E6C();
    *(int *)(iVar1 + 0x90) = *(int *)(iVar1 + 0x90) + -1;
  }
  return;
}

extern "C" unsigned char* func_10373E6C();
extern "C" void func_10374C34(int,int,unsigned*,int);
extern "C" void func_10374430(unsigned*,int,int,int,unsigned*,unsigned,int,int);
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_10374D0D(unsigned* ex,int estab,int context,int dispatch,unsigned* info,int depth,int marker,unsigned flags) {
 unsigned char* tls=func_10373E6C();
 if(!*reinterpret_cast<int*>(tls+0x3ac) && ex[0]!=0xe06d7363u && ex[0]!=0x80000026u && (info[0]&0x1fffffff)>=0x19930522u && (info[8]&1))return 1;
 if(ex[1]&0x66) {
  if(info[1] && !depth)func_10374C34(estab,dispatch,info,-1);
  return 1;
 }
 if(!info[3] && ((info[0]&0x1fffffff)<0x19930521u || !info[7]))return 1;
 if(ex[0]==0xe06d7363u && ex[4]>=3 && ex[5]>0x19930522u) {
  typedef int (__cdecl* Handler)(unsigned*,int,int,int,unsigned*,int,int,unsigned int);
  Handler h=*reinterpret_cast<Handler*>(ex[7]+8);
  if(h)return h(ex,estab,context,dispatch,info,depth,marker,(unsigned char)flags);
 }
 func_10374430(ex,estab,context,dispatch,info,flags,depth,marker);
 return 1;
}
#pragma optimize("",on)

extern "C" __declspec(noreturn) void __cdecl func_1037347D(void);
#pragma optimize("gs", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_10374BE6(unsigned int **pExcept) {
    unsigned int code = **pExcept;
    if (code == 0xE0434352 || code == 0xE0434F4D) {
        if (*reinterpret_cast<int*>(func_10373E6C() + 0x90) > 0)
            (*reinterpret_cast<int*>(func_10373E6C() + 0x90))--;
    } else if (code == 0xE06D7363) {
        *reinterpret_cast<int*>(func_10373E6C() + 0x90) = 0;
        func_1037347D();
    }
    return 0;
}
#pragma optimize("", on)
