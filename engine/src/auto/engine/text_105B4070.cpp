/* 1 function from 0x105B4070 */
#include "common.h"
extern s32 D_10747AC0;
struct S407 { u8 pad[0x34]; s32 Val; };
extern "C" s32 __cdecl func_105B4070(const S407* a, const S407* b) {
    return (a->Val - b->Val) * D_10747AC0;
}
