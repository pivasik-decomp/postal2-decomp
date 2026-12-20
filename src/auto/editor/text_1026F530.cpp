/* 1 function from 0x1026F530 to 0x1026F540, found by Ghidra. */
#include "common.h"

class C_1026F530 {
public:
    char *Data;
    char *func_1026F530(int idx);
};

char *C_1026F530::func_1026F530(int idx) {
    return Data + idx * 0x11c;
}
