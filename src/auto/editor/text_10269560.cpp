/* 1 function from 0x10269560 to 0x10269575, found by Ghidra. */
#include "common.h"

class C_10269560 {
public:
    char *Data;
    char *func_10269560(int idx);
};

char *C_10269560::func_10269560(int idx) {
    return Data + idx * 0x78;
}
