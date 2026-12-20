/* 1 function from 0x10223200 to 0x10223218, found by Ghidra. */
#include "common.h"

struct C {
    int pad0;
    int *field4;
    int field8;
    int func_10223200();
};
int C::func_10223200() {
    int *p = field4;
    return *p + field8 * 0x1c + 4;
}
