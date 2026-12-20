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

#pragma optimize("s",on)
#pragma optimize("y",off)
void func_1002CD6D(int param_1)
{
  extern undefined D_10040D88;
  int func_1002B416(...);
  int func_1002F655(...);
  int func_1002F751(...);
  extern undefined D_100408B8;
  int func_1002F7B8(...);
  extern undefined D_100408B4;
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  iVar3 = param_1;
  if ((((*(undefined **)(param_1 + 0x84) != (undefined *)0x0) &&
       (*(undefined **)(param_1 + 0x84) != ((undefined *)&D_10040D88))) &&
      (*(int **)(param_1 + 0x78) != (int *)0x0)) && (**(int **)(param_1 + 0x78) == 0)) {
    piVar5 = *(int **)(param_1 + 0x80);
    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
      func_1002B416(piVar5);
      func_1002F655(*(undefined4 *)(param_1 + 0x84));
    }
    piVar5 = *(int **)(param_1 + 0x7c);
    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
      func_1002B416(piVar5);
      func_1002F751(*(undefined4 *)(param_1 + 0x84));
    }
    func_1002B416(*(undefined4 *)(param_1 + 0x78));
    func_1002B416(*(undefined4 *)(param_1 + 0x84));
  }
  if ((*(int **)(param_1 + 0x88) != (int *)0x0) && (**(int **)(param_1 + 0x88) == 0)) {
    func_1002B416(*(int *)(param_1 + 0x8c) + -0xfe);
    func_1002B416(*(int *)(param_1 + 0x94) + -0x80);
    func_1002B416(*(int *)(param_1 + 0x98) + -0x80);
    func_1002B416(*(undefined4 *)(param_1 + 0x88));
  }
  puVar1 = *(undefined **)(param_1 + 0x9c);
  if ((puVar1 != ((undefined *)&D_100408B8)) && (*(int *)(puVar1 + 0xb0) == 0)) {
    func_1002F7B8(puVar1);
    func_1002B416(*(undefined4 *)(param_1 + 0x9c));
  }
  puVar4 = (undefined4 *)(param_1 + 0xa0);
  param_1 = 6;
  piVar5 = (int *)(iVar3 + 0x1c);
  do {
    if ((((undefined *)piVar5[-2] != ((undefined *)&D_100408B4)) &&
        (piVar2 = (int *)*piVar5, piVar2 != (int *)0x0)) && (*piVar2 == 0)) {
      func_1002B416(piVar2);
      func_1002B416(*puVar4);
    }
    if (((piVar5[-3] != 0) && (piVar2 = (int *)piVar5[-1], piVar2 != (int *)0x0)) && (*piVar2 == 0))
    {
      func_1002B416(piVar2);
    }
    puVar4 = puVar4 + 1;
    piVar5 = piVar5 + 4;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  func_1002B416(iVar3);
  return;
}
#pragma optimize("",on)

void func_1002CFDE(void) {
    int func_1002BF14(...);
    func_1002BF14(12);
}

