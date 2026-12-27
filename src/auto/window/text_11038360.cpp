/* 1 function from 0x11038360 to 0x1103839B, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__LoadCursorW)(int,int);
extern "C" int (__stdcall *_imp__LoadCursorA)(int,int);
extern "C" int (__stdcall *_imp__SetCursor)(int);
extern int D_11075CB0;
int func_11038360(){if(GUnicodeOS)_imp__SetCursor(_imp__LoadCursorW(D_11075CB0,0x5a4));else _imp__SetCursor(_imp__LoadCursorA(D_11075CB0,0x5a4));return 1;}
