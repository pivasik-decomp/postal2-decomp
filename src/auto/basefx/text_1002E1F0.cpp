/* 22 functions from 0x1002E1F0 to 0x1002EA73, found by Ghidra. */
#include "common.h"

void func_1002E26C(void) {
    int func_1002852B(...);
    func_1002852B(2);
}

#pragma optimize("s", on)
void func_1002E275(int param_1)
{
  int func_1002B416(...);
  if (param_1 != 0) {
    param_1 -= 8;
    if (*(int *)param_1 == 0xdddd) {
      func_1002B416((int *)param_1);
    }
  }
  return;
}
extern "C" void func_1002BDAA(int);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void *);
void func_1002E5A7(int a0, u8 *a1) {
    if (a0 < 0x14) {
        func_1002BDAA(a0 + 0x10);
        *(u32 *)(a1 + 0xc) |= 0x8000;
        return;
    }
    EnterCriticalSection(a1 + 0x20);
}

void func_1002E698(int param_1) {
    int func_1002E63E(...);
    func_1002E63E(0, param_1, 0, 4);
}

#pragma optimize("s", on)
extern "C" int* __cdecl func_1002C177();
extern "C" void __cdecl func_1002BD6F();
int func_1002E71A(wchar_t* dst, unsigned int sizeInWords, const wchar_t* src) {
  if (!dst || !sizeInWords || !src) {
    *dst = 0;
    *func_1002C177() = 0x16;
    func_1002BD6F();
    return 0x16;
  }
  wchar_t* p = dst;
  unsigned int avail = sizeInWords;
  while ((*p++ = *src++) != 0 && --avail > 0) {}
  if (avail == 0) {
    *dst = 0;
    *func_1002C177() = 0x22;
    func_1002BD6F();
    return 0x22;
  }
  return 0;
}

#pragma optimize("", on)

