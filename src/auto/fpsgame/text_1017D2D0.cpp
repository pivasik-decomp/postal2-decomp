/* 11 functions from 0x1017D2D0 to 0x1017D879, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void __stdcall func_1017D6CA(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_101816BE(...);
  int func_1017D6ED(...);
  if (param_2 == 1) {
    func_101816BE();
  }
  func_1017D6ED(param_1,param_2,param_3);
  return;
}

extern "C" unsigned char* func_1017E23C();
extern "C" int func_10180369();
extern "C" int func_101806EB();
extern int D_1019A8BC,D_1019A978,D_1019A65C;
#ifndef DOT_LOCALE_CONTEXT_func_1017D360
#define DOT_LOCALE_CONTEXT_func_1017D360
struct DotLocale_func_1017D360 {
 int info,mbinfo; unsigned char* thread; unsigned char changed; unsigned char pad[3];
 DotLocale_func_1017D360* func_1017D360(int*);
};
#endif
#pragma optimize("s",on)
#pragma optimize("y",off)
DotLocale_func_1017D360* DotLocale_func_1017D360::func_1017D360(int* loc) {
 changed=0;
 if (!loc) {
  unsigned char* t=func_1017E23C();thread=t;
  int localInfo=*reinterpret_cast<int*>(t+0x6c);info=localInfo;mbinfo=*reinterpret_cast<int*>(t+0x68);
  if(localInfo!=D_1019A8BC && !(*reinterpret_cast<int*>(t+0x70)&D_1019A978)) info=func_10180369();
  if(mbinfo!=D_1019A65C && !(*reinterpret_cast<int*>(thread+0x70)&D_1019A978)) mbinfo=func_101806EB();
  if(!(*reinterpret_cast<int*>(thread+0x70)&2)) {*reinterpret_cast<int*>(thread+0x70)|=2;changed=1;}
 } else {info=loc[0];mbinfo=loc[1];}
 return this;
}
#pragma optimize("",on)
