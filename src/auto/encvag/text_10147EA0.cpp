/* 15 functions from 0x10147EA0 to 0x10148D60, found by Ghidra. */
#include "common.h"

extern int D_10161360;
extern int *D_1016034C;
extern char D_1015D160[];
extern char D_1015D3E0[];
extern int *D_10161380[];
extern int D_1015D170[];
extern int D_1015D1D0[];

extern int D_101601EC;
extern void *D_101602D8;
extern void *D_1015AA1C;
void func_101486F0(void *p);
void func_10142CE0(void *p);
int func_10148370(void *p);

int *func_10146990(int, int);
void func_10142630(int status);

extern "C" __declspec(dllimport) int __stdcall IsBadReadPtr(const void *lp, unsigned int ucb);
extern "C" __declspec(dllimport) int __stdcall IsBadWritePtr(void *lp, unsigned int ucb);
extern "C" __declspec(dllimport) int __stdcall IsBadCodePtr(void *lpfn);

extern "C" int(__stdcall *const __imp__IsBadReadPtr)(const void *lp, unsigned int ucb);
extern "C" int(__stdcall *const __imp__IsBadWritePtr)(void *lp, unsigned int ucb);
extern "C" int(__stdcall *const __imp__IsBadCodePtr)(void *lpfn);

extern "C" int(__stdcall *const _imp__IsBadReadPtr)(const void *lp, unsigned int ucb);
extern "C" int(__stdcall *const _imp__IsBadWritePtr)(void *lp, unsigned int ucb);
extern "C" int(__stdcall *const _imp__IsBadCodePtr)(void *lpfn);

void func_10147EA0(void)
{
  int i;
  char *src;
  int *dst;
  int v;

  if (D_10161360 == 0)
    D_10161360 = 0x200;
  else if (D_10161360 < 0x14)
    D_10161360 = 0x14;
  D_1016034C = func_10146990(D_10161360, 4);
  if (D_1016034C == 0) {
    D_10161360 = 0x14;
    D_1016034C = func_10146990(0x14, 4);
    if (D_1016034C == 0)
      func_10142630(0x1a);
  }
  i = 0;
  src = D_1015D160;
  do {
    *(int *)((char *)D_1016034C + i) = (int)src;
    src += 0x20;
    i += 4;
  } while ((int)src < (int)D_1015D3E0);
  i = 0;
  dst = D_1015D170;
  do {
    v = D_10161380[i >> 5][(i & 0x1f) * 9];
    if (v == -1 || v == 0)
      *dst = -1;
    dst += 8;
    i++;
  } while ((int)dst < (int)D_1015D1D0);
}

int func_10147F80(const void *ptr, unsigned int size)
{
  int ok = TRUE;

  if (!_imp__IsBadReadPtr(ptr, size))
    goto out;
  ok = FALSE;
out:
  return ok;
}

int func_10147FC0(void *lpfn)
{
  int bad = _imp__IsBadCodePtr(lpfn);
  int ok = TRUE;

  if (bad)
    ok = FALSE;
  return ok;
}

void func_101451F0(int, ...);
void func_10149270(int, ...);
void func_10142BB0(int, ...);
void func_10147FE0(void)
{
  func_101451F0(10);
  func_10149270(0x16);
  func_10142BB0(3);
}

void func_10147FFB(void)
{
}

int func_101482C0(void)
{
  void *obj;

  if (D_101601EC != 0) {
    obj = func_10146990(1, 0xac);
    if (obj == 0)
      return 1;
    if (func_10148370(obj) != 0) {
      func_101486F0(obj);
      func_10142CE0(obj);
      return 1;
    }
    D_1015AA1C = obj;
    func_101486F0(D_101602D8);
    func_10142CE0(D_101602D8);
    D_101602D8 = obj;
    return 0;
  }
  D_1015AA1C = 0;
  func_101486F0(D_101602D8);
  func_10142CE0(D_101602D8);
  D_101602D8 = 0;
  return 0;
}
