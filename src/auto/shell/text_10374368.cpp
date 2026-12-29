/* 3 functions from 0x10374368 to 0x103747CC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("s",on)
#pragma optimize("y",off)
undefined4 func_103743E3(int *param_1)
{
  int func_10373E6C(...);
  int iVar1;
  
  param_1 = (int *)*param_1;
  if ((((*param_1 == -0x1f928c9d) && (param_1[4] == 3)) &&
      ((param_1[5] == 0x19930520 || ((param_1[5] == 0x19930521 || (param_1[5] == 0x19930522)))))) &&
     (param_1[7] == 0)) {
    iVar1 = func_10373E6C();
    *(undefined4 *)(iVar1 + 0x3ac) = 1;
    return 1;
  }
  return 0;
}
#pragma optimize("",on)

extern "C" void func_10374996(int,int*,int*,int);
extern "C" void __stdcall func_10372F8D(int*,int);
extern "C" void func_10374C34(int*,int,int,int);
extern "C" int func_10374162(int,int*,int,int,int,int,int);
extern "C" void __stdcall func_10372F5B(int,int*);
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" void func_10374368(int a,int* frame,int c,int d,int e0,int* data,int match,int* record,int mode,int* outer) {
 if(match)func_10374996(a,frame,data,match);
 if(!outer)func_10372F8D(frame,a);
 else func_10372F8D(outer,a);
 func_10374C34(frame,d,e0,record[0]);
 frame[2]=record[1]+1;
 int rc=func_10374162(a,frame,c,e0,data[3],mode,0x100);
 if(rc)func_10372F5B(rc,frame);
}
#pragma optimize("",on)
