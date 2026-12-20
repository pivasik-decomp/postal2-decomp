/* 1 function from 0x10712640 to 0x10712658, found by Ghidra. */
#include "common.h"

class C_10712640 {
public:
    int *Data;
    int *func_10712640(int idx);
};

int *C_10712640::func_10712640(int idx) {
    return Data + idx * 7;
}
