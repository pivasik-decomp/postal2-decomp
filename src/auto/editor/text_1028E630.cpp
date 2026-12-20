/* 1 function from 0x1028E630 to 0x1028E642, found by Ghidra. */
#include "common.h"

class C_1028E630 {
public:
    char *Data;
    char *func_1028E630(int idx);
};

char *C_1028E630::func_1028E630(int idx) {
    return Data + idx * 0x18;
}
