/* 1 function from 0x1024E060 to 0x1024E06F, found by Ghidra. */
#include "common.h"

class C_1024E060 {
public:
    char *Data;
    char *func_1024E060(int idx);
};

char *C_1024E060::func_1024E060(int idx) {
    return Data + idx * 0x10;
}
