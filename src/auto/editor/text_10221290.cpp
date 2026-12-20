/* 1 function from 0x10221290 to 0x102212A2, found by Ghidra. */
#include "common.h"

class C_10221290 {
public:
    char *Data;
    char *func_10221290(int idx);
};

char *C_10221290::func_10221290(int idx) {
    return Data + idx * 0x18;
}
