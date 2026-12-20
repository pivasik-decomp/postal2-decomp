/* 1 function from 0x1028E660 to 0x1028E672, found by Ghidra. */
#include "common.h"

class C_1028E660 {
public:
    char *Data;
    char *func_1028E660(int idx);
};

char *C_1028E660::func_1028E660(int idx) {
    return Data + idx * 0x14;
}
