/* 33 functions from 0x10376FE3 to 0x10377EDF, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

u32 *func_10376FE3(void);
u32 func_1037702A(u32);
u32 *func_10377017(void);
#pragma optimize("y", on)
u32 *func_10376FE3(void) {
    int func_10373E84(...);
    extern u32 D_1038733C;
    int data = func_10373E84();
    if (!data) return &D_1038733C;
    return (u32 *)(data + 12);
}
#pragma optimize("",on)

void func_10376FF6(u32 param_1) {
    *func_10376FE3() = param_1;
    u32 v = func_1037702A(param_1);
    *func_10377017() = v;
}

#pragma optimize("y", on)
u32 *func_10377017(void) {
    int func_10373E84(...);
    extern u32 D_10387338;
    int data = func_10373E84();
    if (!data) return &D_10387338;
    return (u32 *)(data + 8);
}
#pragma optimize("",on)

void func_10377091(int a0) {
    extern int D_1038A390;
    D_1038A390 = a0;
}

void func_1037709E(int a0) {
    extern int D_1038A394;
    D_1038A394 = a0;
}

void func_103770B8(int a0) {
    extern int D_1038A398;
    extern int D_1038A39C;
    extern int D_1038A3A0;
    extern int D_1038A3A4;
    D_1038A398 = a0;
    D_1038A39C = a0;
    D_1038A3A0 = a0;
    D_1038A3A4 = a0;
}

void func_103772C9(int a0) {
    extern int D_1038A3AC;
    D_1038A3AC = a0;
}

int func_10377633(int);
int func_103772D6(void) {
    extern int D_1038B514;
    if (D_1038B514 == 0) {
        func_10377633(-3);
        D_1038B514 = 1;
    }
    return 0;
}

void func_1037762A(void) {
    int func_10376DB4(...);
    func_10376DB4(13);
}

void func_103777A5(void) {
    int func_10376DB4(...);
    func_10376DB4(13);
}

void func_10377B7D(void) {
    extern u32 D_1038B468;
    D_1038B468 = 0;
}

extern "C" long __stdcall InterlockedIncrement(long*);
extern "C" int _D_100408B4;
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
void func_10377B85(int* p) {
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
void func_10377C1A(int param_1)
{
  extern undefined D_10387D38;
  int func_10376275(...);
  int func_1037A3E5(...);
  int func_1037A4E1(...);
  extern undefined D_10387868;
  int func_1037A548(...);
  extern undefined D_10387864;
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  iVar3 = param_1;
  if ((((*(undefined **)(param_1 + 0x84) != (undefined *)0x0) &&
       (*(undefined **)(param_1 + 0x84) != ((undefined *)&D_10387D38))) &&
      (*(int **)(param_1 + 0x78) != (int *)0x0)) && (**(int **)(param_1 + 0x78) == 0)) {
    piVar5 = *(int **)(param_1 + 0x80);
    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
      func_10376275(piVar5);
      func_1037A3E5(*(undefined4 *)(param_1 + 0x84));
    }
    piVar5 = *(int **)(param_1 + 0x7c);
    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
      func_10376275(piVar5);
      func_1037A4E1(*(undefined4 *)(param_1 + 0x84));
    }
    func_10376275(*(undefined4 *)(param_1 + 0x78));
    func_10376275(*(undefined4 *)(param_1 + 0x84));
  }
  if ((*(int **)(param_1 + 0x88) != (int *)0x0) && (**(int **)(param_1 + 0x88) == 0)) {
    func_10376275(*(int *)(param_1 + 0x8c) + -0xfe);
    func_10376275(*(int *)(param_1 + 0x94) + -0x80);
    func_10376275(*(int *)(param_1 + 0x98) + -0x80);
    func_10376275(*(undefined4 *)(param_1 + 0x88));
  }
  puVar1 = *(undefined **)(param_1 + 0x9c);
  if ((puVar1 != ((undefined *)&D_10387868)) && (*(int *)(puVar1 + 0xb0) == 0)) {
    func_1037A548(puVar1);
    func_10376275(*(undefined4 *)(param_1 + 0x9c));
  }
  puVar4 = (undefined4 *)(param_1 + 0xa0);
  param_1 = 6;
  piVar5 = (int *)(iVar3 + 0x1c);
  do {
    if ((((undefined *)piVar5[-2] != ((undefined *)&D_10387864)) &&
        (piVar2 = (int *)*piVar5, piVar2 != (int *)0x0)) && (*piVar2 == 0)) {
      func_10376275(piVar2);
      func_10376275(*puVar4);
    }
    if (((piVar5[-3] != 0) && (piVar2 = (int *)piVar5[-1], piVar2 != (int *)0x0)) && (*piVar2 == 0))
    {
      func_10376275(piVar2);
    }
    puVar4 = puVar4 + 1;
    piVar5 = piVar5 + 4;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  func_10376275(iVar3);
  return;
}
#pragma optimize("",on)

void func_10377E8B(void) {
    int func_10376DB4(...);
    func_10376DB4(12);
}

