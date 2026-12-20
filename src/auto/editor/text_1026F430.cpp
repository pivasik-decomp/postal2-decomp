/* 1 function from 0x1026F430 to 0x1026F43F, found by Ghidra. */
#include "common.h"

class C_1026F430 {
public:
    char *Data;
    char *func_1026F430(int idx);
};

char *C_1026F430::func_1026F430(int idx) {
    return Data + idx * 0x8;
}
