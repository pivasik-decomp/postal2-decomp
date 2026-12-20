/* 1 function from 0x10906080 to 0x10906096, found by Ghidra. */
#include "common.h"

class C_10906080 {
public:
    char *Data;
    char *func_10906080(int idx);
};

char *C_10906080::func_10906080(int idx) {
    return Data + idx * 0xc;
}
