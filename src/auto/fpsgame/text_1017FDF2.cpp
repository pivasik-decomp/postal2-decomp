/* 27 functions from 0x1017FDF2 to 0x10180C20, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

undefined * func_10180052(void)
{
  int func_1017E254(...);
  extern undefined D_1019A22C;
  int iVar1;
  
  iVar1 = func_1017E254();
  if (iVar1 == 0) {
    return ((undefined *)&D_1019A22C);
  }
  return (undefined *)(iVar1 + 0xc);
}

#pragma optimize("s",on)
#pragma optimize("y",off)
void func_10180065(undefined4 param_1)
{
  int func_10180052(...);
  int func_10180099(...);
  int func_10180086(...);
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_10180052();
  *puVar1 = param_1;
  uVar2 = func_10180099(param_1);
  puVar1 = (undefined4 *)func_10180086();
  *puVar1 = uVar2;
  return;
}
#pragma optimize("",on)
undefined * func_10180086(void)
{
  int func_1017E254(...);
  extern undefined D_1019A228;
  int iVar1;
  
  iVar1 = func_1017E254();
  if (iVar1 == 0) {
    return ((undefined *)&D_1019A228);
  }
  return (undefined *)(iVar1 + 8);
}

extern "C" long __stdcall InterlockedIncrement(long*);
extern "C" int _D_100408B4;
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
void func_101800DA(int* p) {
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

void func_1018016F(int param_1)
{
  extern undefined D_1019AB18;
  int func_10181686(...);
  int func_101839D5(...);
  int func_10183AD1(...);
  extern undefined D_1019A758;
  int func_10183B38(...);
  extern undefined D_1019A754;
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  iVar3 = param_1;
  if ((((*(undefined **)(param_1 + 0x84) != (undefined *)0x0) &&
       (*(undefined **)(param_1 + 0x84) != ((undefined *)&D_1019AB18))) &&
      (*(int **)(param_1 + 0x78) != (int *)0x0)) && (**(int **)(param_1 + 0x78) == 0)) {
    piVar5 = *(int **)(param_1 + 0x80);
    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
      func_10181686(piVar5);
      func_101839D5(*(undefined4 *)(param_1 + 0x84));
    }
    piVar5 = *(int **)(param_1 + 0x7c);
    if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
      func_10181686(piVar5);
      func_10183AD1(*(undefined4 *)(param_1 + 0x84));
    }
    func_10181686(*(undefined4 *)(param_1 + 0x78));
    func_10181686(*(undefined4 *)(param_1 + 0x84));
  }
  if ((*(int **)(param_1 + 0x88) != (int *)0x0) && (**(int **)(param_1 + 0x88) == 0)) {
    func_10181686(*(int *)(param_1 + 0x8c) + -0xfe);
    func_10181686(*(int *)(param_1 + 0x94) + -0x80);
    func_10181686(*(int *)(param_1 + 0x98) + -0x80);
    func_10181686(*(undefined4 *)(param_1 + 0x88));
  }
  puVar1 = *(undefined **)(param_1 + 0x9c);
  if ((puVar1 != ((undefined *)&D_1019A758)) && (*(int *)(puVar1 + 0xb0) == 0)) {
    func_10183B38(puVar1);
    func_10181686(*(undefined4 *)(param_1 + 0x9c));
  }
  puVar4 = (undefined4 *)(param_1 + 0xa0);
  param_1 = 6;
  piVar5 = (int *)(iVar3 + 0x1c);
  do {
    if ((((undefined *)piVar5[-2] != ((undefined *)&D_1019A754)) &&
        (piVar2 = (int *)*piVar5, piVar2 != (int *)0x0)) && (*piVar2 == 0)) {
      func_10181686(piVar2);
      func_10181686(*puVar4);
    }
    if (((piVar5[-3] != 0) && (piVar2 = (int *)piVar5[-1], piVar2 != (int *)0x0)) && (*piVar2 == 0))
    {
      func_10181686(piVar2);
    }
    puVar4 = puVar4 + 1;
    piVar5 = piVar5 + 4;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  func_10181686(iVar3);
  return;
}

void func_101803E0(void) {
    int func_101821C7(...);
    func_101821C7(12);
}

void func_10180791(int);
int func_10180434(void) {
    extern int D_101A14B4;
    if (D_101A14B4 == 0) {
        func_10180791(-3);
        D_101A14B4 = 1;
    }
    return 0;
}

void func_10180788(void) {
    int func_101821C7(...);
    func_101821C7(13);
}

void func_10180903(void) {
    int func_101821C7(...);
    func_101821C7(13);
}

extern "C" void func_10180BD5(int, int);
void func_10180C0F(int a0) {
    func_10180BD5(a0, 0);
}

