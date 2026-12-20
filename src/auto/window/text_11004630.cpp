/* 1 function from 0x11004630 to 0x11004644, found by Ghidra. */
#include "common.h"

struct C_11004630 {
    int unk0;
    int unk4;
    C_11004630* func_11004630(int a0, int a1);
};

C_11004630* C_11004630::func_11004630(int a0, int a1) {
    unk0 = a0;
    unk4 = a1;
    return this;
}
