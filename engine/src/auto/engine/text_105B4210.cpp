/* 1 function from 0x105B4210 to 0x105B4267 */
#include "common.h"

struct Block56 {
    u8 data[0x38];
};

extern "C" void __cdecl func_105B4210(Block56* a, Block56* b) {
    Block56 tmp = *a;
    *a = *b;
    *b = tmp;
}
