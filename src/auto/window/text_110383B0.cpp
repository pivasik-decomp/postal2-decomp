/* 1 function from 0x110383B0 to 0x110383E7, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__LoadCursorW)(int,int);
extern "C" int (__stdcall *_imp__LoadCursorA)(int,int);
extern "C" int (__stdcall *_imp__SetCursor)(int);
int func_110383B0(){if(GUnicodeOS)_imp__SetCursor(_imp__LoadCursorW(0,0x7f00));else _imp__SetCursor(_imp__LoadCursorA(0,0x7f00));return 1;}
