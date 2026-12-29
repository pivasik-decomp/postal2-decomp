/* 1 function from 0x107090A0 to 0x1070918F, found by Ghidra. */
#include "common.h"

static __forceinline void swap_byte(unsigned char* a, unsigned char* b) {
    unsigned char tmp = *a;
    *a = *b;
    *b = tmp;
}
extern "C" void __cdecl func_107090A0(unsigned char* buf, int len, unsigned char* state) {
    unsigned char x = state[256];
    unsigned char y = state[257];
    for (short i = 0; i < len; i++) {
        x = (buf[i] + x + 1) % 256;
        y = (state[x] + y) % 256;
        swap_byte(&state[x], &state[y]);
        unsigned char xorIdx = (state[x] + state[y]) % 256;
        buf[i] ^= state[xorIdx];
    }
    state[256] = x;
    state[257] = y;
}
