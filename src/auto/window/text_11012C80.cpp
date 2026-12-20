/* 1 function from 0x11012C80 to 0x11012C8F, found by Ghidra. */
#include "common.h"

class C_11012C80 {
public:
    char *Data;
    char *func_11012C80(int idx);
};

char *C_11012C80::func_11012C80(int idx) {
    return Data + idx * 0x8;
}
