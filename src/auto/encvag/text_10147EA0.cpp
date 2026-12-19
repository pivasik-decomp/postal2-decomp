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

int func_10147F80(const void *ptr, unsigned int size)
{
  int bad = _imp__IsBadReadPtr(ptr, size);
  int ok = TRUE;

  if (bad)
    ok = FALSE;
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

void func_10148C30(char *p)
{
  while (*p) {
    if (*p >= '0' && *p <= '9') {
      *p = *p - '0';
      p++;
    } else if (*p == ';') {
      char *q = p;
      do {
        *q = q[1];
        q++;
      } while (*q);
    } else {
      p++;
    }
  }
}

