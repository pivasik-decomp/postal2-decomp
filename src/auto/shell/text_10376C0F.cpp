/* 11 functions from 0x10376C0F to 0x10376FE2, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_10376BE4(int, int, int, int, int);
void func_10376C0F(void) {
    func_10376BE4(0, 0, 0, 0, 0);
}

void func_10376D72(void) {
    int func_10376DB4(...);
    func_10376DB4(10);
}

#pragma optimize("s",on)
#pragma optimize("y",on)
void func_10376DC9(void)
{
  int func_10379494(...);
  extern undefined4 D_10389D60;
  int func_10376E26(...);
  int iVar1;
  
  iVar1 = func_10379494(3);
  if (iVar1 != 1) {
    iVar1 = func_10379494(3);
    if (iVar1 != 0) {
      return;
    }
    if (D_10389D60 != 1) {
      return;
    }
  }
  func_10376E26(0xfc);
  func_10376E26(0xff);
  return;
}
#pragma optimize("",on)

extern "C" int D_103870B0[];
extern "C" void (__stdcall* _imp__LeaveCriticalSection)(int);
#pragma optimize("s",on)
#pragma optimize("y",off)
void func_10376DB4(int idx) {
 _imp__LeaveCriticalSection(D_103870B0[idx*2]);
}
#pragma optimize("",on)


/* batch2_stream1: 100.0% ordinary match */
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" {
    extern int D_1037FCC0[];
    extern int D_1037FCC4[];
}
extern "C" int __cdecl func_10376E02(int err) {
    for (unsigned int i = 0; i < 0x17; ++i) {
        if (err == *(int *)(((char *)D_1037FCC0) + i * 8)) {
            return *(int *)(((char *)D_1037FCC4) + i * 8);
        }
    }
    return 0;
}
#pragma optimize("", on)


/* batch3_stream1: 100.0% ordinary match (_lock) */
#pragma optimize("s", on)
#pragma optimize("y", off)
struct b3s1_lockentry {
    void *lock;
    int kind;
};
extern "C" int __cdecl func_10376CD2(int locknum);
extern "C" void __cdecl func_1037382B(int rterrnum);
extern "C" void (__stdcall *_imp__EnterCriticalSection)(void *lpCS);
extern "C" void __cdecl func_10376C4A(int locknum) {
    b3s1_lockentry *t = (b3s1_lockentry *)D_103870B0;
    if (t[locknum].lock == 0) {
        if (!func_10376CD2(locknum))
            func_1037382B(17);
    }
    _imp__EnterCriticalSection(t[locknum].lock);
}
#pragma optimize("", on)

extern "C" __declspec(noreturn) void __cdecl __fastfail(unsigned int);
#pragma intrinsic(__fastfail)
extern "C" int __stdcall func_1037E196(unsigned int);
extern "C" void __cdecl func_10376AB2(unsigned int, unsigned int, unsigned int);
extern "C" void __cdecl func_1037675B(unsigned int);
#pragma optimize("gs", on)
extern "C" void __cdecl func_10376C1F(void) {
    if (func_1037E196(0x17))
        __fastfail(5);
    func_10376AB2(2, 0xC0000417u, 1);
    func_1037675B(0xC0000417u);
}
#pragma optimize("", on)
