/* 2 functions from 0x103734B1 to 0x103734D5, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void func_103734B1(void)
{
  int func_10373E6C(...);
  int func_1037347D(...);
  int iVar1;
  
  iVar1 = func_10373E6C();
  if (*(code **)(iVar1 + 0x7c) != (code *)0x0) {
    (**(code **)(iVar1 + 0x7c))();
  }
  func_1037347D();
  return;
}

extern "C" int func_1037347D(...);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern void* D_10389694;
#pragma optimize("y",on)
extern "C" void func_103734C4() { D_10389694=_imp__EncodePointer(reinterpret_cast<void*>(func_1037347D)); }
#pragma optimize("y",off)
