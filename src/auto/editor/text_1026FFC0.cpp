/* 1 function from 0x1026FFC0 to 0x1026FFF7, found by Ghidra. */
#include "common.h"

int func_1026FFC0(const int* a,const int* b){if(a[0]>b[0])return 1;if(a[0]<b[0])return -1;if(a[1]>b[1])return 1;return a[1]>=b[1]?0:-1;}
