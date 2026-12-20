/* 1 function from 0x10227E00 to 0x10227E0F, found by Ghidra. */
#include "common.h"

class C_10227E00 {
public:
    char *Data;
    char *func_10227E00(int idx);
};

char *C_10227E00::func_10227E00(int idx) {
    return Data + idx * 0x8;
}
