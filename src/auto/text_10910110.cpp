/* 1 function from 0x10910110 to 0x10910136, found by Ghidra. */
#include "common.h"

class C_10910110 {
public:
    int pad0;
    int *field4;
    int field8;
    int func_10910110(void);
};

#pragma optimize("", off)
int C_10910110::func_10910110(void) {
    int *p = field4;
    return *p + field8 * 0x2c + 4;
}
#pragma optimize("", on)
