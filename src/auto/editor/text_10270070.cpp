/* 1 function from 0x10270070 to 0x102700AD, found by Ghidra. */
#include "common.h"

int func_10270070(int* a, int* b) {
  if (a[0] > b[0]) return 1;
  if (a[0] < b[0]) return -1;
  if (a[1] > b[1]) return 1;
  if (a[1] < b[1]) return -1;
  if ((unsigned int)a[3] > (unsigned int)b[3]) return 1;
  return ((unsigned int)a[3] < (unsigned int)b[3]) ? -1 : 0;
}
