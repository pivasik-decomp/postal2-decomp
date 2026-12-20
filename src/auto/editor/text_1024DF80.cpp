/* 1 function from 0x1024DF80 to 0x1024DF90, found by Ghidra. */
#include "common.h"

class C_1024DF80 {
public:
    char *Data;
    char *func_1024DF80(int idx);
};

char *C_1024DF80::func_1024DF80(int idx) {
    return Data + idx * 0xa8;
}
