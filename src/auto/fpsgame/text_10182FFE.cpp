/* 8 functions from 0x10182FFE to 0x10183153, found by Ghidra. */
#include "common.h"
struct C_10182FFE {
    int unk0;
    void func_10182FFE(void);
};


void C_10182FFE::func_10182FFE(void) {
    extern int D_1018DE10;
    int func_1018309F(...);
    unk0 = (int)&D_1018DE10;
    func_1018309F();
}

#pragma optimize("s", on)
extern "C" int _D_1018DE10;
extern "C" void __fastcall func_1018309F(void* self, void* edx);
extern "C" void __cdecl func_10173950(void* self);
void* __fastcall func_1018303C(int* self, void* edx, unsigned int flags) {
  self[0] = (int)&_D_1018DE10;
  func_1018309F(self, edx);
  if (flags & 1) {
    func_10173950(self);
  }
  return self;
}

