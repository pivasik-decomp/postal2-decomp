/* 28 functions from 0x10373847 to 0x10374039, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern int D_10387030;
extern "C" void func_103763F4(int);
extern "C" void func_10376C7E(void);

void func_10373847(void) {
    int func_10373990(...);
    func_10373990(0, 0, 1);
}

void func_103738DA(undefined4 param_1)
{
  int func_10373990(...);
  func_10373990(param_1,1,0);
  return;
}

#pragma optimize("s", on)
int func_1037395C(int (**pfbegin)(), int (**pfend)()) {
  int ret = 0;
  while (pfbegin < pfend && ret == 0) {
    if (*pfbegin != 0)
      ret = (**pfbegin)();
    ++pfbegin;
  }
  return ret;
}
void func_1037397E(void) {
    int func_10376C4A(...);
    func_10376C4A(8);
}

void func_10373987(void) {
    int func_10376DB4(...);
    func_10376DB4(8);
}

__declspec(dllimport) int __cdecl ext0(...);
void func_10373BC9(int param_1)
{
  extern int D_103899EC;
  int func_10377B7D(...);
  int func_10376770(...);
  int func_1037675B(...);
  D_103899EC = ext0();
  func_10377B7D(1);
  func_10376770(param_1);
  if (D_103899EC == 0) {
    func_10377B7D(1);
  }
  func_1037675B(0xc0000409);
  return;
}

void func_10373E21(void) {
    int func_10376DB4(...);
    func_10376DB4(13);
}

void func_10373E2D(void) {
    int func_10376DB4(...);
    func_10376DB4(12);
}

void func_10373E36(int param_1) {
    extern int D_10387030;
    int func_10376413(int);
    void func_10376432(int, int);
    void __stdcall func_10373D01(int);
    if (D_10387030 != -1) {
        if (param_1 == 0)
            param_1 = func_10376413(D_10387030);
        func_10376432(D_10387030, 0);
        func_10373D01(param_1);
    }
}

u32 *func_10373E84(void);
void func_1037382B(u32);
u32 *func_10373E6C(void) {
    u32 *p = func_10373E84();
    if (p == 0)
        func_1037382B(0x10);
    return p;
}

void func_10373F94(void) {
    int func_10376DB4(...);
    func_10376DB4(13);
}

void func_10373F9D(void) {
    int func_10376DB4(...);
    func_10376DB4(12);
}

#pragma optimize("s", on)
void func_1037401C(void) {
  int v = D_10387030;
  if (v != -1) {
    func_103763F4(v);
    D_10387030 = -1;
  }
  func_10376C7E();
}

