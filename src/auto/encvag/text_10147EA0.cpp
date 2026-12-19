/* 15 functions from 0x10147EA0 to 0x10148D60, found by Ghidra. */
#include "common.h"

extern int D_10161360;
extern int *D_1016034C;
extern char D_1015D160[];
extern char D_1015D3E0[];
extern int *D_10161380[];
extern int D_1015D170[];
extern int D_1015D1D0[];

int *func_10146990(int, int);
void func_10142630(int status);

extern "C" __declspec(dllimport) int __stdcall IsBadReadPtr(const void *lp, unsigned int ucb);
extern "C" __declspec(dllimport) int __stdcall IsBadWritePtr(void *lp, unsigned int ucb);
extern "C" __declspec(dllimport) int __stdcall IsBadCodePtr(void *lpfn);
