/* 1 function from 0x11024450 to 0x11024462, found by Ghidra. */
#include "common.h"

class C_11024450 {
public:
    char *Data;
    char *func_11024450(int idx);
};

char *C_11024450::func_11024450(int idx) {
    return Data + idx * 0x28;
}
