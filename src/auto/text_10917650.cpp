/* 1 function from 0x10917650 to 0x10917676, found by Ghidra. */
#include "common.h"

class C_10917650 {
public:
    int pad0;
    int *field4;
    int field8;
    int func_10917650(void);
};

int C_10917650::func_10917650(void) {
    int *p = field4;
    return *p + field8 * 0x2c + 0x10;
}
