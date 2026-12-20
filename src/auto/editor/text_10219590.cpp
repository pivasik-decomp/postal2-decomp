/* 1 function from 0x10219590 to 0x102195A0, found by Ghidra. */
#include "common.h"

class C_10219590 {
public:
    char *Data;
    char *func_10219590(int idx);
};

char *C_10219590::func_10219590(int idx) {
    return Data + idx * 0x148;
}
