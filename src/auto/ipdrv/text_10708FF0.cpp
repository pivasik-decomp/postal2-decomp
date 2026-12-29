/* 1 function from 0x10708FF0 to 0x10709076, found by Ghidra. */
#include "common.h"

struct Rc4Key_10708FF0 {
    u8 state[256];
    u8 x;
    u8 y;
};

extern "C" void __cdecl func_10708FF0(const u8* key_data_ptr, int key_data_len, Rc4Key_10708FF0* key) {
    u8 index1, index2;
    u8* state = key->state;
    short counter;
    for (counter = 0; counter < 256; counter++)
        state[counter] = (u8)counter;
    key->x = 0;
    key->y = 0;
    index1 = 0;
    index2 = 0;
    for (counter = 0; counter < 256; counter++) {
        index2 = (key_data_ptr[index1] + state[counter] + index2) % 256;
        u8 tmp = state[counter];
        state[counter] = state[index2];
        state[index2] = tmp;
        index1 = (index1 + 1) % key_data_len;
    }
}
