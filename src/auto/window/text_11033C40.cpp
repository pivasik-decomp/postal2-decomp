/* 1 function from 0x11033C40 to 0x11033C85, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__SendMessageW)(int,int,int,int);
extern "C" int (__stdcall *_imp__SendMessageA)(int,int,int,int);
extern "C" int (__stdcall *_imp__GetCursorPos)(void*);
extern "C" int (__stdcall *_imp__WindowFromPoint)(int,int);
int func_11033C40(){int p[2];_imp__GetCursorPos(p);int w=_imp__WindowFromPoint(p[0],p[1]);return GUnicodeOS?_imp__SendMessageW(w,0x8034,0,0):_imp__SendMessageA(w,0x8034,0,0);}
