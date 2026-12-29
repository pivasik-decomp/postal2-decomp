/* 1 function from 0x10294AB0 to 0x10294AD5, found by Ghidra. */
#include "common.h"

struct S32 {
    unsigned int d[8];
    S32* func_10294AB0(const S32* src);
};

S32* S32::func_10294AB0(const S32* src) {
    unsigned int* p = d;
    int i = 0;
    do {
        *p = *(const unsigned int*)((const char*)src + ((char*)p - (char*)d));
        p++;
        i++;
    } while (i < 8);
    return this;
}
