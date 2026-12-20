/* 1 function from 0x10214950 to 0x10214962, found by Ghidra. */
#include "common.h"

class C_10214950 {
public:
    char *Data;
    char *func_10214950(int idx);
};

char *C_10214950::func_10214950(int idx) {
    return Data + idx * 0x14;
}
