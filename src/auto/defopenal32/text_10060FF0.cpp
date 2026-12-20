/* 9 functions from 0x10060FF0 to 0x10061960, found by Ghidra. */
#include "common.h"

void* func_10061850(void) {
    extern void* D_10073454;
    char* p = (char*)D_10073454;
    while (p && *(char*)(p + 0xf0) == 0) {
        p = *(char**)(p + 0x114);
    }
    return p;
}
