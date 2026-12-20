/* 1 function from 0x10295270 to 0x10295282, found by Ghidra. */
#include "common.h"

class C_10295270 {
public:
    char *Data;
    char *func_10295270(int idx);
};

char *C_10295270::func_10295270(int idx) {
    return Data + idx * 0x14;
}
