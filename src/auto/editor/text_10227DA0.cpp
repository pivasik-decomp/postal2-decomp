/* 1 function from 0x10227DA0 to 0x10227DAF, found by Ghidra. */
#include "common.h"

class C_10227DA0 {
public:
    char *Data;
    char *func_10227DA0(int idx);
};

char *C_10227DA0::func_10227DA0(int idx) {
    return Data + idx * 0x10;
}
