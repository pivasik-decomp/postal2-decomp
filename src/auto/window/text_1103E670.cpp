/* 1 function from 0x1103E670 to 0x1103E6A1, found by Ghidra. */
#include "common.h"

int func_1103E670(void *p) {
    if (*(unsigned short*)p != 0x5a4d) return 0;
    unsigned char *pe = (unsigned char*)p + *(unsigned int*)((char*)p + 0x3c);
    if (*(unsigned int*)pe != 0x4550) return 0;
    return *(unsigned short*)(pe + 0x18) == 0x10b;
}
