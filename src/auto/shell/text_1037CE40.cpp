/* 14 functions from 0x1037CE40 to 0x1037DBE2, found by Ghidra. */
#include "common.h"

extern "C" int* func_10377017();
extern "C" void func_10376C0F();
extern "C" int func_1037A294(int*);
extern "C" void func_1037E129(int*);
extern "C" int func_1037A1D6(int*);
extern "C" int func_1037DFB4(int);
extern "C" void func_10376275(void*);
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_1037DAFF(int* fp) {
 int ret=-1;
 if(!fp){*func_10377017()=22;func_10376C0F();return -1;}
 if(*(unsigned char*)(fp+3)&0x83) {
  ret=func_1037A294(fp);
  func_1037E129(fp);
  if(func_1037DFB4(func_1037A1D6(fp))<0)ret=-1;
  else if(fp[7]){func_10376275((void*)fp[7]);fp[7]=0;}
 }
 fp[3]=0;return ret;
}
#pragma optimize("",on)
