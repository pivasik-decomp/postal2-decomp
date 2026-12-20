/* 7 functions from 0x10374040 to 0x10374367, found by Ghidra. */
#include "common.h"
struct C_10374132 {
    int unk0;
    void func_10374132(void);
};


#pragma optimize("s",on)
#pragma optimize("y",off)
void *__fastcall func_10374117(void **self, void *unused, void *other) {
    extern void *D_1037F91C[];
    void __fastcall func_10378698(void *,void *,void *);
    func_10378698(self, unused, other);
    *self = D_1037F91C;
    return self;
}
#pragma optimize("",on)

void C_10374132::func_10374132(void) {
    extern int D_1037F91C;
    int func_103786BB(...);
    unk0 = (int)&D_1037F91C;
    func_103786BB();
}

extern "C" int _D_1018DE10;
extern "C" void __fastcall func_103786BB(void* self, void* edx);
extern "C" void __cdecl func_10371700(void* self);
#pragma optimize("s",on)
#pragma optimize("y",off)
void *__fastcall func_1037413D(void **self, void *, unsigned flags) {
    extern void *D_1037F91C[];
    void __fastcall func_103786BB(void *);
    void func_10371700(void *);
    *self = D_1037F91C;
    func_103786BB(self);
    if (flags & 1) func_10371700(self);
    return self;
}
#pragma optimize("",on)
