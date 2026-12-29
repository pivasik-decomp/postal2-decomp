/* 3 functions from 0x10029068 to 0x100294CC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" undefined4 func_100290E3(int *param_1)
{
  int func_10028B6C(...);
  int iVar1;
  
  param_1 = (int *)*param_1;
  if ((((*param_1 == -0x1f928c9d) && (param_1[4] == 3)) &&
      ((param_1[5] == 0x19930520 || ((param_1[5] == 0x19930521 || (param_1[5] == 0x19930522)))))) &&
     (param_1[7] == 0)) {
    iVar1 = func_10028B6C();
    *(undefined4 *)(iVar1 + 0x3ac) = 1;
    return 1;
  }
  return 0;
}
#pragma optimize("",on)

extern "C" void func_10029696(int,int*,int*,int);
extern "C" void __stdcall func_10027C63(int*,int);
extern "C" void func_10029934(int*,int,int,int);
extern "C" int func_10028E62(int,int*,int,int,int,int,int);
extern "C" void __stdcall func_10027C31(int,int*);
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" void func_10029068(int a,int* frame,int c,int d,int e0,int* data,int match,int* record,int mode,int* outer) {
 if(match)func_10029696(a,frame,data,match);
 if(!outer)func_10027C63(frame,a);
 else func_10027C63(outer,a);
 func_10029934(frame,d,e0,record[0]);
 frame[2]=record[1]+1;
 int rc=func_10028E62(a,frame,c,e0,data[3],mode,0x100);
 if(rc)func_10027C31(rc,frame);
}
#pragma optimize("",on)
