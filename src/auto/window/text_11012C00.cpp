/* 1 function from 0x11012C00 to 0x11012C15, found by Ghidra. */
#include "common.h"

class C_11012C00 {
public:
    char *Data;
    char *func_11012C00(int idx);
};

char *C_11012C00::func_11012C00(int idx) {
    return Data + idx * 0x3c;
}
