/* 1 function from 0x10227D80 to 0x10227D8F, found by Ghidra. */
#include "common.h"

class C_10227D80 {
public:
    char *Data;
    char *func_10227D80(int idx);
};

char *C_10227D80::func_10227D80(int idx) {
    return Data + idx * 0x10;
}
