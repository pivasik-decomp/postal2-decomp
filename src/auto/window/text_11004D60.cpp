/* 1 function from 0x11004D60 to 0x11004D72, found by Ghidra. */
#include "common.h"

class C_11004D60 {
public:
    char *Data;
    char *func_11004D60(int idx);
};

char *C_11004D60::func_11004D60(int idx) {
    return Data + idx * 0x28;
}
