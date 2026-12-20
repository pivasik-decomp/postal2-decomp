/* 1 function from 0x1102F960 to 0x1102F972, found by Ghidra. */
#include "common.h"

class C_1102F960 {
public:
    char *Data;
    char *func_1102F960(int idx);
};

char *C_1102F960::func_1102F960(int idx) {
    return Data + idx * 0x28;
}
