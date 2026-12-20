/* 17 functions from 0x1002D790 to 0x1002DBE7, found by Ghidra. */
#include "common.h"
struct C_1002D81B {
    int unk0;
    void func_1002D81B(void);
};


void C_1002D81B::func_1002D81B(void) {
    extern int D_10037424;
    int func_1002D8BC(...);
    unk0 = (int)&D_10037424;
    func_1002D8BC();
}

extern "C" int _D_1018DE10;
extern "C" void __fastcall func_1002D8BC(void* self, void* edx);
extern "C" void __cdecl func_100223D0(void* self);
#pragma optimize("s",on)
#pragma optimize("y",off)
void *__fastcall func_1002D859(void **self, void *, unsigned flags) {
    extern void *D_10037424[];
    void __fastcall func_1002D8BC(void *);
    void func_100223D0(void *);
    *self = D_10037424;
    func_1002D8BC(self);
    if (flags & 1) func_100223D0(self);
    return self;
}
#pragma optimize("",on)
extern int D_1004368C;
extern u16 *D_10040AB0;
extern "C" int func_1002D9FB(int, int);
#pragma optimize("s", on)
int func_1002DA4D(int c) {
    if (D_1004368C == 0) {
        return *(u16 *)((u8 *)D_10040AB0 + c * 2) & 4;
    }
    return func_1002D9FB(c, 0);
}
#pragma optimize("", on)

