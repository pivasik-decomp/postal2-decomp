/* 1 function from 0x10295250 to 0x10295268, found by Ghidra. */
#include "common.h"

class C_10295250 {
public:
    int *Data;
    int *func_10295250(int idx);
};

int *C_10295250::func_10295250(int idx) {
    return Data + idx * 7;
}
