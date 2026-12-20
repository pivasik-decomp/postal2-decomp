/* 1 function from 0x10221260 to 0x1022126F, found by Ghidra. */
#include "common.h"

struct C {
    int pad0;
    int *field4;
    int field8;
    int func_10221260();
};
int C::func_10221260() {
    return field8 < field4[1];
}
