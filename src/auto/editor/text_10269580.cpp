/* 1 function from 0x10269580 to 0x1026958D, found by Ghidra. */
#include "common.h"

class C_10269580 {
public:
    char *Data;
    char *func_10269580(int idx);
};

char *C_10269580::func_10269580(int idx) {
    return Data + idx * 0x58;
}
