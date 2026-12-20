/* 1 function from 0x1028DA70 to 0x1028DA7D, found by Ghidra. */
#include "common.h"
struct C_1028DA70 {
    u8 pad[0x68];
    u32 unk68;
    u32 unk6c;
    u32 unk70;
    u32 unk74;
    void func_1028DA70(void);
};

void C_1028DA70::func_1028DA70(void) {
    unk68 = unk70;
    unk6c = unk74;
}
