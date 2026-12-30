/* 1 function from 0x105B2D90 */
#include "common.h"
extern "C" void* __cdecl memset(void* dst, s32 val, u32 n);
extern "C" void* __cdecl func_105B2D90(void* dst, u32 n, char val) {
    return memset(dst, val, n);
}
