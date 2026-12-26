/* 13 functions from 0x10143590 to 0x10144025, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

int func_10143590(int);
int func_10143890(void) {
    return func_10143590(-3);
}

void func_10143C30(int a0, int a1, int a2) {
    int func_101439A0(...);
    func_101439A0(a0, a1, a2, 1);
}

int func_10143CD0(void)
{
  int func_10144890(...);
  int iVar1;
  
  iVar1 = func_10144890();
  return iVar1 + 8;
}

#pragma optimize("s", on)
extern "C" unsigned char* __cdecl func_10144890();
unsigned char* func_10143CE0(){return func_10144890()+12;}
#pragma optimize("", on)

#pragma optimize("t", on)
extern int D_10160004,D_101601F0;
extern "C" unsigned int (__stdcall *_imp__GetOEMCP)();
extern "C" unsigned int (__stdcall *_imp__GetACP)();
unsigned int func_101437B0(int cp){D_10160004=0;if(cp==-2){D_10160004=1;return _imp__GetOEMCP();}if(cp==-3){D_10160004=1;return _imp__GetACP();}if(cp==-4){cp=D_101601F0;D_10160004=1;}return cp;}
#pragma optimize("", on)
