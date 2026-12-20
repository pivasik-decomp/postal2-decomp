/* 1 function from 0x10227DE0 to 0x10227DEF, found by Ghidra. */
#include "common.h"

class C_10227DE0 {
public:
    char *Data;
    char *func_10227DE0(int idx);
};

char *C_10227DE0::func_10227DE0(int idx) {
    return Data + idx * 0x40;
}
