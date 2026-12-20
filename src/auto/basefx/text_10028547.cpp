/* 28 functions from 0x10028547 to 0x10028D39, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_10028547(void) {
    int func_10028690(...);
    func_10028690(0, 0, 1);
}

void func_100285DA(undefined4 param_1)
{
  int func_10028690(...);
  func_10028690(param_1,1,0);
  return;
}

void func_1002867E(void) {
    int func_1002BDAA(...);
    func_1002BDAA(8);
}

void func_10028687(void) {
    int func_1002BF14(...);
    func_1002BF14(8);
}

__declspec(dllimport) int __cdecl ext0(...);
void func_100288C9(int param_1)
{
  extern int D_10042C2C;
  int func_1002CCD0(...);
  int func_1002B911(...);
  int func_1002B8FC(...);
  D_10042C2C = ext0();
  func_1002CCD0(1);
  func_1002B911(param_1);
  if (D_10042C2C == 0) {
    func_1002CCD0(1);
  }
  func_1002B8FC(0xc0000409);
  return;
}

void func_10028B21(void) {
    int func_1002BF14(...);
    func_1002BF14(13);
}

void func_10028B2D(void) {
    int func_1002BF14(...);
    func_1002BF14(12);
}

#pragma optimize("s",on)
#pragma optimize("y",off)
void func_10028B36(int param_1)
{
  extern undefined4 D_10040070;
  int func_1002B5B4(...);
  int func_1002B5D3(...);
  int __stdcall func_10028A01(int);
  if (D_10040070 != -1) {
    if (param_1 == 0) {
      param_1 = func_1002B5B4(D_10040070);
    }
    func_1002B5D3(D_10040070,0);
    func_10028A01((int)(param_1));
  }
  return;
}
#pragma optimize("",on)

u32 *func_10028B84(void);
void func_1002852B(u32);
u32 *func_10028B6C(void) {
    u32 *p = func_10028B84();
    if (p == 0)
        func_1002852B(0x10);
    return p;
}

void func_10028C94(void) {
    int func_1002BF14(...);
    func_1002BF14(13);
}

void func_10028C9D(void) {
    int func_1002BF14(...);
    func_1002BF14(12);
}

#pragma optimize("s", on)
extern int D_10040070;
extern "C" void func_1002B595(int);
extern "C" void func_1002BDDE(void);
void func_10028D1C(void) {
  int v = D_10040070;
  if (v != -1) {
    func_1002B595(v);
    D_10040070 = -1;
  }
  func_1002BDDE();
}


#pragma optimize("s", on)
int func_1002865C(int (**pfbegin)(), int (**pfend)()) {
  int ret = 0;
  while (pfbegin < pfend && ret == 0) {
    if (*pfbegin != 0)
      ret = (**pfbegin)();
    ++pfbegin;
  }
  return ret;
}
