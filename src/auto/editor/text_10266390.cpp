/* 1 function from 0x10266390 to 0x102663A2, found by Ghidra. */
#include "common.h"

class C_10266390 {
public:
    char *Data;
    char *func_10266390(int idx);
};

char *C_10266390::func_10266390(int idx) {
    return Data + idx * 0x24;
}
