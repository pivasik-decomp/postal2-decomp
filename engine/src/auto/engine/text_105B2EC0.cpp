/* 1 function from 0x105B2EC0 */
#include "common.h"
extern "C" void* __cdecl memcpy(void* dst, const void* src, u32 n);
extern "C" void* __cdecl func_105B2EC0(void* dst, const void* src, u32 n) {
    if (n == 0)
        return dst;
    return memcpy(dst, src, n);
}
