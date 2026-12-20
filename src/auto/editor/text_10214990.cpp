/* 1 function from 0x10214990 to 0x1021499F, found by Ghidra. */
#include "common.h"

class C_10214990 {
public:
    char *Data;
    char *func_10214990(int idx);
};

char *C_10214990::func_10214990(int idx) {
    return Data + idx * 0x8;
}
