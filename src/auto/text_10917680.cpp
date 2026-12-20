/* 1 function from 0x10917680 to 0x109176A6, found by Ghidra. */
#include "common.h"

class C_10917680 {
public:
    int pad0;
    int *field4;
    int field8;
    int func_10917680(void);
};

int C_10917680::func_10917680(void) {
    int *p = field4;
    return *p + field8 * 0x24 + 0x10;
}
