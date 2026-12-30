/* 1 function from 0x105B4050 */
#include "common.h"
extern s32 D_10747AC4;
struct S405 { s32 Val; };
extern "C" s32 __cdecl func_105B4050(const S405* a, const S405* b) {
    return (a->Val - b->Val) * D_10747AC4;
}
