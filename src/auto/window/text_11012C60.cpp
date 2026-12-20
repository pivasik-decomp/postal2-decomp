/* 1 function from 0x11012C60 to 0x11012C78, found by Ghidra. */
#include "common.h"

class C_11012C60 {
public:
    int *Data;
    int *func_11012C60(int idx);
};

int *C_11012C60::func_11012C60(int idx) {
    return Data + idx * 7;
}
