/* 1 function from 0x102695D0 to 0x102695DF, found by Ghidra. */
#include "common.h"

class C_102695D0 {
public:
    char *Data;
    char *func_102695D0(int idx);
};

char *C_102695D0::func_102695D0(int idx) {
    return Data + idx * 0x10;
}
