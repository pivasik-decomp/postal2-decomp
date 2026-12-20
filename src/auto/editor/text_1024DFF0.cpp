/* 1 function from 0x1024DFF0 to 0x1024E002, found by Ghidra. */
#include "common.h"

class C_1024DFF0 {
public:
    char *Data;
    char *func_1024DFF0(int idx);
};

char *C_1024DFF0::func_1024DFF0(int idx) {
    return Data + idx * 0x14;
}
