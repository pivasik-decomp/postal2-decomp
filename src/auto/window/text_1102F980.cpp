/* 1 function from 0x1102F980 to 0x1102F98F, found by Ghidra. */
#include "common.h"

class C_1102F980 {
public:
    char *Data;
    char *func_1102F980(int idx);
};

char *C_1102F980::func_1102F980(int idx) {
    return Data + idx * 0x8;
}
