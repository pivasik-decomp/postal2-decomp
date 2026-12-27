/* 1 function from 0x1028DEE0 to 0x1028DF1E, found by Ghidra. */
#include "common.h"

struct P{int words[65];};void func_1028DEE0(P* a,P* b){P t=*a;*a=*b;*b=t;}
