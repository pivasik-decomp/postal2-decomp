/* 1 function from 0x10227DC0 to 0x10227DD2, found by Ghidra. */
#include "common.h"

class C_10227DC0 {
public:
    char *Data;
    char *func_10227DC0(int idx);
};

char *C_10227DC0::func_10227DC0(int idx) {
    return Data + idx * 0x90;
}
