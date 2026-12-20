/* 1 function from 0x109060C0 to 0x109060D6, found by Ghidra. */
#include "common.h"

class C_109060C0 {
public:
    char *Data;
    char *func_109060C0(int idx);
};

char *C_109060C0::func_109060C0(int idx) {
    return Data + idx * 0x1c;
}
