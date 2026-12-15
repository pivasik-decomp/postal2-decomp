/* 28 functions from 0x10373847 to 0x10374039, found by Ghidra. */
#include "common.h"

void func_10373847(void) {
    int func_10373990(...);
    func_10373990(0, 0, 1);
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

void func_10373E21(void) {
    int func_10376DB4(...);
    func_10376DB4(13);
}

void func_10373E2D(void) {
    int func_10376DB4(...);
    func_10376DB4(12);
}

void func_10373F94(void) {
    int func_10376DB4(...);
    func_10376DB4(13);
}

void func_10373F9D(void) {
    int func_10376DB4(...);
    func_10376DB4(12);
}

