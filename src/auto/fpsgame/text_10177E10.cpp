/* 1 function from 0x10177E10 to 0x10177E37, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" int func_10177E10(int param_1)
{
  extern undefined D_1019BEC0;
  undefined *puVar1;
  
  if (param_1 != 0) {
    for (puVar1 = *(undefined **)(param_1 + 0x24); puVar1 != (undefined *)0x0;
        puVar1 = *(undefined **)(puVar1 + 0x28)) {
      if (puVar1 == ((undefined *)&D_1019BEC0)) {
        return param_1;
      }
    }
  }
  return 0;
}
