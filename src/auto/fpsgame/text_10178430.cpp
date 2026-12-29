/* 1 function from 0x10178430 to 0x10178457, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" int func_10178430(int param_1)
{
  extern undefined D_1019E720;
  undefined *puVar1;
  
  if (param_1 != 0) {
    for (puVar1 = *(undefined **)(param_1 + 0x24); puVar1 != (undefined *)0x0;
        puVar1 = *(undefined **)(puVar1 + 0x28)) {
      if (puVar1 == ((undefined *)&D_1019E720)) {
        return param_1;
      }
    }
  }
  return 0;
}
