/* 1 function from 0x1026F410 to 0x1026F41F, found by Ghidra. */
#include "common.h"

class C_1026F410 {
public:
    char *Data;
    char *func_1026F410(int idx);
};

char *C_1026F410::func_1026F410(int idx) {
    return Data + idx * 0x40;
}
