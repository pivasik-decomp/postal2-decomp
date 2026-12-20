/* 32 functions from 0x1002C143 to 0x1002D032, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

undefined * func_1002C143(void)
{
  int func_10028B84(...);
  extern undefined D_1004038C;
  int iVar1;
  
  iVar1 = func_10028B84();
  if (iVar1 == 0) {
    return ((undefined *)&D_1004038C);
  }
  return (undefined *)(iVar1 + 0xc);
}

#pragma optimize("s",on)
#pragma optimize("y",off)
void func_1002C156(undefined4 param_1)
{
  int func_1002C143(...);
  int func_1002C18A(...);
  int func_1002C177(...);
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_1002C143();
  *puVar1 = param_1;
  uVar2 = func_1002C18A(param_1);
  puVar1 = (undefined4 *)func_1002C177();
  *puVar1 = uVar2;
  return;
}
#pragma optimize("",on)

undefined * func_1002C177(void)
{
  int func_10028B84(...);
  extern undefined D_10040388;
  int iVar1;
  
  iVar1 = func_10028B84();
  if (iVar1 == 0) {
    return ((undefined *)&D_10040388);
  }
  return (undefined *)(iVar1 + 8);
}

void func_1002C1F1(int a0) {
    extern int D_100435D8;
    D_100435D8 = a0;
}

void func_1002C20B(int a0) {
    extern int D_100435DC;
    extern int D_100435E0;
    extern int D_100435E4;
    extern int D_100435E8;
    D_100435DC = a0;
    D_100435E0 = a0;
    D_100435E4 = a0;
    D_100435E8 = a0;
}

void func_1002C41C(int a0) {
    extern int D_100435F0;
    D_100435F0 = a0;
}

int func_1002C786(int);
int func_1002C429(void) {
    extern int D_10044754;
    if (D_10044754 == 0) {
        func_1002C786(-3);
        D_10044754 = 1;
    }
    return 0;
}

void func_1002C77D(void) {
    int func_1002BF14(...);
    func_1002BF14(13);
}

void func_1002C8F8(void) {
    int func_1002BF14(...);
    func_1002BF14(13);
}

void func_1002CCD0(void) {
    extern u32 D_100446A8;
    D_100446A8 = 0;
}

extern "C" long __stdcall InterlockedIncrement(long*);
extern "C" int _D_100408B4;
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma optimize("s", on)
#pragma intrinsic(_InterlockedIncrement)
void func_1002CCD8(int* p) {
  _InterlockedIncrement((long*)p);
  if (p[0x1e]) _InterlockedIncrement((long*)p[0x1e]);
  if (p[0x20]) _InterlockedIncrement((long*)p[0x20]);
  if (p[0x1f]) _InterlockedIncrement((long*)p[0x1f]);
  if (p[0x22]) _InterlockedIncrement((long*)p[0x22]);
  for (int i = 0; i < 6; i++) {
    int* s = p + 4 + i * 4;
    if (s[1] != (int)&_D_100408B4 && s[3]) _InterlockedIncrement((long*)s[3]);
    if (s[0] != 0 && s[2]) _InterlockedIncrement((long*)s[2]);
  }
  _InterlockedIncrement((long*)(p[0x27] + 0xb0));
}
void func_1002CFDE(void) {
    int func_1002BF14(...);
    func_1002BF14(12);
}

