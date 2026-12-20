/* 1 function from 0x1024CD80 to 0x1024CD94, found by Ghidra. */
#include "common.h"

struct C_1024CD80 {
    int unk0;
    int unk4;
    C_1024CD80* func_1024CD80(int a0, int a1);
};

C_1024CD80* C_1024CD80::func_1024CD80(int a0, int a1) {
    unk0 = a0;
    unk4 = a1;
    return this;
}
