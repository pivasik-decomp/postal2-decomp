/* 46 functions from 0x10150DC3 to 0x10151D95, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" int __fastcall func_1014D44D(void* self);
extern "C" void* __fastcall func_1014EA86(void* self);
extern "C" void* __fastcall func_101529A4(void* self);
extern "C" void __fastcall func_101529AB(void* self, void* edx, void* view, int notify);
extern "C" __declspec(dllimport) void* __stdcall GetFocus();
extern "C" __declspec(dllimport) int __stdcall IsChild(void* hParent, void* hWnd);
#pragma optimize("s", on)
int __fastcall func_101511CF(void** self, void* edx, void* a0, unsigned int a1, unsigned int a2) {
  int r = func_1014D44D(self);
  if (r == 3 || r == 4) return r;
  void* pf = func_1014EA86(self);
  if (pf) {
    void* av = func_101529A4(pf);
    void* foc = GetFocus();
    if (av == self && self[7] != foc && !IsChild(self[7], foc)) {
      ((void (__fastcall **)(void*, void*, int, void*, void*))self[0])[0xec / 4](self, 0, 1, self, self);
    } else {
      func_101529AB(pf, 0, self, 1);
    }
  }
  return r;
}

void __stdcall func_1015170B(int param_1)
{
  int func_101547A1(...);
  int iVar1;
  
  iVar1 = func_101547A1();
  *(int *)(iVar1 + 0x30) = param_1;
  return;
}

undefined4 func_1015171A(void)
{
  int func_101547A1(...);
  int iVar1;
  
  iVar1 = func_101547A1();
  return *(undefined4 *)(iVar1 + 0x30);
}

void func_10151723(void) {
    void func_1015172D(void);
    void func_1015172E(void);
    func_1015172D();
    func_1015172E();
}

void func_1015172D(void) {
}

void func_1015172E(void) {
    extern int func_1015173A;
    int func_10142310(...);
    func_10142310((int)&func_1015173A);
}

extern "C" void __fastcall func_101518AA(void* self, void* edx);
extern "C" int __cdecl func_1014C899(void* self);
void* __fastcall func_1015188E(void* self, void* edx, unsigned int flags) {
  func_101518AA(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}

