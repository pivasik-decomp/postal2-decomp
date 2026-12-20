/* 65 functions from 0x1014C039 to 0x1014D026, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_1014C61A {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    C_1014C61A* func_1014C61A(void);
};

extern "C" void __stdcall func_1014D272(int, int, int, int);

struct S_1014CEF2_obj {
    virtual void f0() = 0; virtual void f1() = 0; virtual void f2() = 0; virtual void f3() = 0;
    virtual void f4() = 0; virtual void f5() = 0; virtual void f6() = 0; virtual void f7() = 0;
    virtual void f8() = 0; virtual void f9() = 0; virtual void f10() = 0; virtual void f11() = 0;
    virtual void f12() = 0; virtual void f13() = 0; virtual void f14() = 0; virtual void f15() = 0;
    virtual void f16() = 0; virtual void f17() = 0; virtual void f18() = 0; virtual void f19() = 0;
    virtual void f20() = 0; virtual void f21() = 0; virtual void f22() = 0; virtual void f23() = 0;
    virtual void f24() = 0; virtual void f25() = 0; virtual void f26() = 0; virtual void f27() = 0;
    virtual void f28() = 0; virtual void f29() = 0; virtual void f30() = 0; virtual void f31() = 0;
    virtual void f32() = 0;
    virtual void f33(int a0, int a1, int a2) = 0;
};

struct C_1014CEF2 {
    u8 pad0[0x1C];
    int unk1C;
    u8 pad20[0x18];
    S_1014CEF2_obj *unk38;
    void func_1014CEF2(int a0, int a1, int a2);
};

struct C_1014CE0D {
    int unk0;
    int unk4;
    C_1014CE0D* func_1014CE0D(int a0);
};


#pragma optimize("s", on)
extern "C" void __fastcall func_1014C2DF(void* self, void* edx);
extern "C" int __cdecl func_1014C899(void* self);
void* __fastcall func_1014C2C3(void* self, void* edx, unsigned int flags) {
  func_1014C2DF(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}

undefined4 func_1014C60E(void)
{
  int func_1015444E(...);
  int iVar1;
  
  iVar1 = func_1015444E();
  return *(undefined4 *)(iVar1 + 0xc4);
}

C_1014C61A* C_1014C61A::func_1014C61A(void) {
    extern int D_101564EC;
    unk0 = (int)&D_101564EC;
    unk20 = 0;
    unk8 = 0;
    unk4 = 0;
    unk24 = 0;
    unk10 = 0;
    unkC = 0;
    unk14 = 0;
    unk1C = 0;
    unk18 = 0;
    return this;
}

int func_1014C841(void) {
    int func_1014B420(...);
    func_1014B420();
    return 0;
}

void func_1014C8A4(void)
{
  int func_101547C7(...);
  int iVar1;
  
  iVar1 = func_101547C7();
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  return;
}

int func_1014CB33(void) {
    extern int D_1015A444;
    return (int)&D_1015A444;
}

int func_1014CD96(void) {
    extern int D_10156558;
    return (int)&D_10156558;
}

C_1014CE0D* C_1014CE0D::func_1014CE0D(int a0) {
    extern int D_1015691C;
    unk0 = (int)&D_1015691C;
    unk4 = a0;
    return this;
}

void C_1014CEF2::func_1014CEF2(int a0, int a1, int a2) {
    if (unk38 == NULL) {
        func_1014D272(unk1C, a0, a1, a2);
    } else {
        unk38->f33(a0, a1, a2);
    }
}

