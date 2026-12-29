/* 2 functions from 0x100281B6 to 0x100281DA, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void func_100281B6(void)
{
  int func_10028B6C(...);
  int func_10028182(...);
  int iVar1;
  
  iVar1 = func_10028B6C();
  if (*(code **)(iVar1 + 0x7c) != (code *)0x0) {
    (**(code **)(iVar1 + 0x7c))();
  }
  func_10028182();
  return;
}

extern "C" int func_10028182(...);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern void* D_100428D0;
#pragma optimize("y",on)
extern "C" void func_100281C9() { D_100428D0=_imp__EncodePointer(reinterpret_cast<void*>(func_10028182)); }
#pragma optimize("y",off)
