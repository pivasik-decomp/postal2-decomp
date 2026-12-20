/* 1 function from 0x1026F350 to 0x1026F35F, found by Ghidra. */
#include "common.h"

class C_1026F350 {
public:
    char *Data;
    char *func_1026F350(int idx);
};

char *C_1026F350::func_1026F350(int idx) {
    return Data + idx * 0x2;
}
