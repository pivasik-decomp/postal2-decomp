/* 1 function from 0x1024E0C0 to 0x1024E0D0, found by Ghidra. */
#include "common.h"

class C_1024E0C0 {
public:
    char *Data;
    char *func_1024E0C0(int idx);
};

char *C_1024E0C0::func_1024E0C0(int idx) {
    return Data + idx * 0xa4;
}
