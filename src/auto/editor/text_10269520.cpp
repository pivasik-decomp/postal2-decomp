/* 1 function from 0x10269520 to 0x10269535, found by Ghidra. */
#include "common.h"

class C_10269520 {
public:
    char *Data;
    char *func_10269520(int idx);
};

char *C_10269520::func_10269520(int idx) {
    return Data + idx * 0x78;
}
