/* 1 function from 0x102694C0 to 0x102694D2, found by Ghidra. */
#include "common.h"

class C_102694C0 {
public:
    char *Data;
    char *func_102694C0(int idx);
};

char *C_102694C0::func_102694C0(int idx) {
    return Data + idx * 0x28;
}
