/* 19 functions from 0x1006A040 to 0x1006A72A, found by Ghidra. */
#include "common.h"

#pragma optimize("y",on)
void func_1006A6A4(int a0, int a1) {
    extern int D_10072E28;
    int func_1006A538(...);
    func_1006A538(a0, a1, (int)&D_10072E28);
}

#pragma optimize("y",on)
void func_1006A6BA(int a0, int a1) {
    extern int D_10072E40;
    int func_1006A538(...);
    func_1006A538(a0, a1, (int)&D_10072E40);
}
#pragma optimize("",on)

#pragma optimize("",on)

extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
#pragma optimize("s",on)
#pragma optimize("y",on)
void func_1006A484(unsigned int* dst){memset(dst,0,12);}
#pragma optimize("",on)
