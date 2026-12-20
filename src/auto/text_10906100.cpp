/* 1 function from 0x10906100 to 0x10906116, found by Ghidra. */
#include "common.h"

class C_10906100 {
public:
    char *Data;
    char *func_10906100(int idx);
};

char *C_10906100::func_10906100(int idx) {
    return Data + idx * 0x24;
}
