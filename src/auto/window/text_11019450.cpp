/* 1 function from 0x11019450 to 0x11019467, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

undefined4 __stdcall func_11019450(int param_1)
{
  extern undefined4 D_11075C8C;
  extern undefined4 D_11075C78;
  undefined4 uVar1;
  
  uVar1 = D_11075C8C;
  if (param_1 != 0) {
    uVar1 = D_11075C78;
  }
  return uVar1;
}
