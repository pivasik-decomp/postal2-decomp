/* 1 function from 0x1024E010 to 0x1024E020, found by Ghidra. */
#include "common.h"

class C_1024E010 {
public:
    char *Data;
    char *func_1024E010(int idx);
};

char *C_1024E010::func_1024E010(int idx) {
    return Data + idx * 0x104;
}
