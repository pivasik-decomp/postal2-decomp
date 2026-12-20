/* 1 function from 0x102663B0 to 0x102663C2, found by Ghidra. */
#include "common.h"

class C_102663B0 {
public:
    char *Data;
    char *func_102663B0(int idx);
};

char *C_102663B0::func_102663B0(int idx) {
    return Data + idx * 0x24;
}
