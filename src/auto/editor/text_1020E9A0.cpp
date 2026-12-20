/* 1 function from 0x1020E9A0 to 0x1020E9B2, found by Ghidra. */
#include "common.h"

class C_1020E9A0 {
public:
    char *Data;
    char *func_1020E9A0(int idx);
};

char *C_1020E9A0::func_1020E9A0(int idx) {
    return Data + idx * 0x18;
}
