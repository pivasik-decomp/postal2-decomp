/* 1 function from 0x10214970 to 0x10214982, found by Ghidra. */
#include "common.h"

class C_10214970 {
public:
    char *Data;
    char *func_10214970(int idx);
};

char *C_10214970::func_10214970(int idx) {
    return Data + idx * 0x28;
}
