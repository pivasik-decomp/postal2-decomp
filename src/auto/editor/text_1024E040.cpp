/* 1 function from 0x1024E040 to 0x1024E04F, found by Ghidra. */
#include "common.h"

class C_1024E040 {
public:
    char *Data;
    char *func_1024E040(int idx);
};

char *C_1024E040::func_1024E040(int idx) {
    return Data + idx * 0x20;
}
