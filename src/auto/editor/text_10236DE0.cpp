/* 1 function from 0x10236DE0 to 0x10236DF0, found by Ghidra. */
#include "common.h"

class C_10236DE0 {
public:
    char *Data;
    char *func_10236DE0(int idx);
};

char *C_10236DE0::func_10236DE0(int idx) {
    return Data + idx * 0x104;
}
