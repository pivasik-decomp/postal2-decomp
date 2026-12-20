/* 1 function from 0x102694A0 to 0x102694B2, found by Ghidra. */
#include "common.h"

class C_102694A0 {
public:
    char *Data;
    char *func_102694A0(int idx);
};

char *C_102694A0::func_102694A0(int idx) {
    return Data + idx * 0x28;
}
