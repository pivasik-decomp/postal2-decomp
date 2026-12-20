/* 44 functions from 0x10152D7F to 0x10153D5A, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_1015350B {
    void func_1015350B(undefined4 param_1);
};

struct C_1015388F {
    int unk0;
    C_1015388F* func_1015388F(void);
};

struct C_1015358E {
    C_1015358E* func_1015358E(void);
};


void __fastcall func_10152EBB(int *self)
{
  int __stdcall func_1014EC1F(int, int, int);
  int in_ECX = (int)self;
  
  func_1014EC1F((int)(*(undefined4 *)(in_ECX + 0x1c)), (int)(0xe801), (int)(1));
  return;
}

void C_1015350B::func_1015350B(undefined4 param_1)
{
  int in_ECX = (int)this;
  
  *(uint *)(in_ECX + 0xb8) = *(uint *)(in_ECX + 0xb8) | 1;
  *(undefined4 *)(in_ECX + 0xa8) = param_1;
  return;
}

C_1015358E* C_1015358E::func_1015358E(void) {
    return this;
}

extern "C" C_1015388F* __fastcall func_1015388F(C_1015388F* self) {
    extern int D_101561F4;
    C_1015388F* p = self;
    *(int*)p = (int)&D_101561F4;
    return p;
}

#pragma optimize("s", on)
extern "C" void __fastcall func_101539FD(void* self, void* edx);
extern "C" int __cdecl func_1014C899(void* self);
void* __fastcall func_1015399D(void* self, void* edx, unsigned int flags) {
  func_101539FD(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}

void func_10153BB4(void) {
}

void func_10153BB5(void) {
    extern int func_10153BC1;
    int func_10142310(...);
    func_10142310((int)&func_10153BC1);
}

#pragma optimize("s", on)
extern "C" void __fastcall func_1015504F(void* self, void* edx);
void* __fastcall func_10153BD0(void* self, void* edx, unsigned int flags) {
  func_1015504F(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}

int func_10153C5B(void) {
    extern int D_101562C0;
    return (int)&D_101562C0;
}

int func_10153D41(void) {
    extern int D_10156460;
    return (int)&D_10156460;
}

