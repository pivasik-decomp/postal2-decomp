/* 1 function from 0x10230800 to 0x10230810, found by Ghidra. */
#include "common.h"

class C_10230800 {
public:
    char *Data;
    char *func_10230800(int idx);
};

char *C_10230800::func_10230800(int idx) {
    return Data + idx * 0x148;
}
