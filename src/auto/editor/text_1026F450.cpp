/* 1 function from 0x1026F450 to 0x1026F45F, found by Ghidra. */
#include "common.h"

class C_1026F450 {
public:
    char *Data;
    char *func_1026F450(int idx);
};

char *C_1026F450::func_1026F450(int idx) {
    return Data + idx * 0x8;
}
