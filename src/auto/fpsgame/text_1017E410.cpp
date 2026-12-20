/* 7 functions from 0x1017E410 to 0x1017E737, found by Ghidra. */
#include "common.h"
struct C_1017E502 {
    int unk0;
    void func_1017E502(void);
};


#pragma optimize("s",on)
#pragma optimize("y",off)
void *__fastcall func_1017E4E7(void **self, void *unused, void *other) {
    extern void *D_1018CBEC[];
    void __fastcall func_10182FD8(void *,void *,void *);
    func_10182FD8(self, unused, other);
    *self = D_1018CBEC;
    return self;
}
#pragma optimize("",on)

void C_1017E502::func_1017E502(void) {
    extern int D_1018CBEC;
    int func_10182FFE(...);
    unk0 = (int)&D_1018CBEC;
    func_10182FFE();
}

extern "C" int _D_1018DE10;
extern "C" void __fastcall func_10182FFE(void* self, void* edx);
extern "C" void __cdecl func_10173950(void* self);
#pragma optimize("s",on)
#pragma optimize("y",off)
void *__fastcall func_1017E50D(void **self, void *, unsigned flags) {
    extern void *D_1018CBEC[];
    void __fastcall func_10182FFE(void *);
    void func_10173950(void *);
    *self = D_1018CBEC;
    func_10182FFE(self);
    if (flags & 1) func_10173950(self);
    return self;
}
#pragma optimize("",on)
