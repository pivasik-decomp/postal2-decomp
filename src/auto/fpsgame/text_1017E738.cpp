/* 3 functions from 0x1017E738 to 0x1017EB9C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" undefined4 func_1017E7B3(int *param_1)
{
  int func_1017E23C(...);
  int iVar1;
  
  param_1 = (int *)*param_1;
  if ((((*param_1 == -0x1f928c9d) && (param_1[4] == 3)) &&
      ((param_1[5] == 0x19930520 || ((param_1[5] == 0x19930521 || (param_1[5] == 0x19930522)))))) &&
     (param_1[7] == 0)) {
    iVar1 = func_1017E23C();
    *(undefined4 *)(iVar1 + 0x3ac) = 1;
    return 1;
  }
  return 0;
}
#pragma optimize("",on)

extern "C" void func_1017ED66(int,int*,int*,int);
extern "C" void __stdcall func_1017D0AB(int*,int);
extern "C" void func_1017F004(int*,int,int,int);
extern "C" int func_1017E532(int,int*,int,int,int,int,int);
extern "C" void __stdcall func_1017D079(int,int*);
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" void func_1017E738(int a,int* frame,int c,int d,int e0,int* data,int match,int* record,int mode,int* outer) {
 if(match)func_1017ED66(a,frame,data,match);
 if(!outer)func_1017D0AB(frame,a);
 else func_1017D0AB(outer,a);
 func_1017F004(frame,d,e0,record[0]);
 frame[2]=record[1]+1;
 int rc=func_1017E532(a,frame,c,e0,data[3],mode,0x100);
 if(rc)func_1017D079(rc,frame);
}
#pragma optimize("",on)
