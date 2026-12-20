/* 1 function from 0x10266370 to 0x10266382, found by Ghidra. */
#include "common.h"

class C_10266370 {
public:
    char *Data;
    char *func_10266370(int idx);
};

char *C_10266370::func_10266370(int idx) {
    return Data + idx * 0x30;
}
