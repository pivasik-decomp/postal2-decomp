/* 28 functions from 0x1017DC17 to 0x1017E409, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern int D_1019A080;
extern "C" void func_10181805(int);
extern "C" void func_10182091(void);

void func_1017DC17(void) {
    int func_1017DD60(...);
    func_1017DD60(0, 0, 1);
}

void func_1017DCAA(undefined4 param_1)
{
  int func_1017DD60(...);
  func_1017DD60(param_1,1,0);
  return;
}

void func_1017DD4E(void) {
    int func_1018205D(...);
    func_1018205D(8);
}

void func_1017DD57(void) {
    int func_101821C7(...);
    func_101821C7(8);
}

__declspec(dllimport) int __cdecl ext0(...);
void func_1017DF99(int param_1)
{
  extern int D_1019F99C;
  int func_10182818(...);
  int func_10181B81(...);
  int func_10181B6C(...);
  D_1019F99C = ext0();
  func_10182818(1);
  func_10181B81(param_1);
  if (D_1019F99C == 0) {
    func_10182818(1);
  }
  func_10181B6C(0xc0000409);
  return;
}

void func_1017E1F1(void) {
    int func_101821C7(...);
    func_101821C7(13);
}

void func_1017E1FA(void) {
    int func_101821C7(...);
    func_101821C7(12);
}

void func_1017E1FD(void) {
    int func_101821C7(...);
    func_101821C7(12);
}

void func_1017E206(int param_1) {
    extern int D_1019A080;
    int func_10181824(int);
    void func_10181843(int, int);
    void __stdcall func_1017E0D1(int);
    if (D_1019A080 != -1) {
        if (param_1 == 0)
            param_1 = func_10181824(D_1019A080);
        func_10181843(D_1019A080, 0);
        func_1017E0D1(param_1);
    }
}

u32 *func_1017E254(void);
void func_1017DBFB(u32);
u32 *func_1017E23C(void) {
    u32 *p = func_1017E254();
    if (p == 0)
        func_1017DBFB(0x10);
    return p;
}

void func_1017E364(void) {
    int func_101821C7(...);
    func_101821C7(13);
}

void func_1017E36D(void) {
    int func_101821C7(...);
    func_101821C7(12);
}

void func_1017E3EC(void) {
  int v = D_1019A080;
  if (v != -1) {
    func_10181805(v);
    D_1019A080 = -1;
  }
  func_10182091();
}


#pragma optimize("s", on)
int func_1017DD2C(int (**pfbegin)(), int (**pfend)()) {
  int ret = 0;
  while (pfbegin < pfend && ret == 0) {
    if (*pfbegin != 0)
      ret = (**pfbegin)();
    ++pfbegin;
  }
  return ret;
}
