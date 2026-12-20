/* 1 function from 0x102307C0 to 0x102307D2, found by Ghidra. */
#include "common.h"

class C_102307C0 {
public:
    char *Data;
    char *func_102307C0(int idx);
};

char *C_102307C0::func_102307C0(int idx) {
    return Data + idx * 0x18;
}
