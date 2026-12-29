/* 1 function from 0x10295290 to 0x102952C8, found by Ghidra. */
#include "common.h"

struct S32 {
    unsigned int d[8];
    S32 func_10295290(const S32* src);
};

S32 S32::func_10295290(const S32* src) {
    unsigned int* p = d;
    int i = 0;
    do {
        *p |= *(const unsigned int*)((const char*)src + ((char*)p - (char*)d));
        p++;
        i++;
    } while (i < 8);
    return *this;
}
