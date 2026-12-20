/* 53 functions from 0x1014B040 to 0x1014C039, found by Ghidra. */
#include "common.h"

extern "C" int func_1015171A(void);
extern "C" void __stdcall func_1015502C(int);

struct C_1014BA1D {
    u8 pad0[0x1C];
    int unk1C;
    void func_1014BCED(void);
    void func_1014BA1D(void);
};
#include "ghidra.h"
struct C_1014B5BE {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
    C_1014B5BE* func_1014B5BE(int a0);
};

struct C_1014B43B {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
    C_1014B43B* func_1014B43B(int a0);
};


C_1014B43B* C_1014B43B::func_1014B43B(int a0) {
    extern int D_10157284;
    unkC = 0;
    unk10 = 0;
    unk8 = 0;
    unk4 = 0;
    unk14 = 0;
    unk0 = (int)&D_10157284;
    unk18 = a0;
    return this;
}

#pragma optimize("s", on)
extern "C" void __fastcall func_1014B49A(void* self, void* edx);
extern "C" int __cdecl func_1014C899(void* self);
void* __fastcall func_1014B45E(void* self, void* edx, unsigned int flags) {
  func_1014B49A(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}

C_1014B5BE* C_1014B5BE::func_1014B5BE(int a0) {
    extern int D_101571B4;
    unk4 = 0;
    unkC = 0;
    unk10 = 0;
    unk14 = 0;
    unk0 = (int)&D_101571B4;
    unk8 = 17;
    unk18 = a0;
    return this;
}

#pragma optimize("s", on)
extern "C" void __fastcall func_1014B672(void* self, void* edx);
void* __fastcall func_1014B5E5(void* self, void* edx, unsigned int flags) {
  func_1014B672(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}

int func_1014BA17(void) {
    extern int D_10156168;
    return (int)&D_10156168;
}

#pragma optimize("s", on)
void C_1014BA1D::func_1014BA1D(void) {
    if (unk1C == 0 && func_1015171A() != 0) {
        func_1015502C(0);
    }
    func_1014BCED();
}
#pragma optimize("", on)
int func_1014BC00(void)
{
  int func_101547C7(...);
  int func_101547A1(...);
  int iVar1;
  
  iVar1 = func_101547C7();
  iVar1 = *(int *)(iVar1 + 4);
  if (iVar1 == 0) {
    iVar1 = func_101547A1();
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}

