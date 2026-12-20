/* 1 function from 0x10269610 to 0x1026961D, found by Ghidra. */
#include "common.h"

class C_10269610 {
public:
    char *Data;
    char *func_10269610(int idx);
};

char *C_10269610::func_10269610(int idx) {
    return Data + idx * 0x58;
}
