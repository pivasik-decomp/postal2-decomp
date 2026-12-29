/* 1 function from 0x105B2F90 to 0x105B2FA4 */
#include "common.h"
struct Box2F { s32 v; };
extern "C" bool __cdecl func_105B2F90(const Box2F& a, const Box2F& b) {
    return a.v == b.v;
}
