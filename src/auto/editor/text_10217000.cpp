/* 1 function from 0x10217000 to 0x1021700F, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

uint func_10217000(uint param_1, uint param_2)
{
  if (param_1 <= param_2) {
    param_2 = param_1;
  }
  return param_2;
}
