/* 1 function from 0x109060A0 to 0x109060B8, found by Ghidra. */
#include "common.h"

class C_109060A0 {
public:
    int *Data;
    int *func_109060A0(int idx);
};

int *C_109060A0::func_109060A0(int idx) {
    return Data + idx * 7;
}
