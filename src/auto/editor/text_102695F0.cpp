/* 1 function from 0x102695F0 to 0x102695FF, found by Ghidra. */
#include "common.h"

class C_102695F0 {
public:
    char *Data;
    char *func_102695F0(int idx);
};

char *C_102695F0::func_102695F0(int idx) {
    return Data + idx * 0x10;
}
