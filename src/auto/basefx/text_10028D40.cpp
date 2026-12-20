/* 7 functions from 0x10028D40 to 0x10029067, found by Ghidra. */
#include "common.h"
struct C_10028E32 {
    int unk0;
    void func_10028E32(void);
};


#pragma optimize("s",on)
#pragma optimize("y",off)
void *__fastcall func_10028E17(void **self, void *unused, void *other) {
    extern void *D_1003621C[];
    void __fastcall func_1002D7F8(void *,void *,void *);
    func_1002D7F8(self, unused, other);
    *self = D_1003621C;
    return self;
}
#pragma optimize("",on)

void C_10028E32::func_10028E32(void) {
    extern int D_1003621C;
    int func_1002D81B(...);
    unk0 = (int)&D_1003621C;
    func_1002D81B();
}

extern "C" int _D_1018DE10;
extern "C" void __fastcall func_1002D81B(void* self, void* edx);
extern "C" void __cdecl func_100223D0(void* self);
#pragma optimize("s",on)
#pragma optimize("y",off)
void *__fastcall func_10028E3D(void **self, void *, unsigned flags) {
    extern void *D_1003621C[];
    void __fastcall func_1002D81B(void *);
    void func_100223D0(void *);
    *self = D_1003621C;
    func_1002D81B(self);
    if (flags & 1) func_100223D0(self);
    return self;
}
#pragma optimize("",on)
