/* 1 function from 0x11009F20 to 0x11009F3B, found by Ghidra. */
#include "common.h"

struct V_11009F20 {
    virtual int v0();
    virtual int v1();
    virtual int v2();
};
struct C_11009F20 {
    char pad0[0x10];
    int unk10;
    V_11009F20* unk14;
};

void __stdcall func_11009F20(C_11009F20* self) {
    if (self->unk14) {
        self->unk10 = self->unk14->v2();
    }
}
