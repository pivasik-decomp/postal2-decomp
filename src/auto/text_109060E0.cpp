/* 1 function from 0x109060E0 to 0x109060F6, found by Ghidra. */
#include "common.h"

class C_109060E0 {
public:
    char *Data;
    char *func_109060E0(int idx);
};

char *C_109060E0::func_109060E0(int idx) {
    return Data + idx * 0x2c;
}
