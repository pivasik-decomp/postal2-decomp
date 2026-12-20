/* 1 function from 0x10906120 to 0x10906136, found by Ghidra. */
#include "common.h"

class C_10906120 {
public:
    char *Data;
    char *func_10906120(int idx);
};

char *C_10906120::func_10906120(int idx) {
    return Data + idx * 0x24;
}
