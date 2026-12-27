/* 1 function from 0x1103AD70 to 0x1103AD9D, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__LoadCursorW)(int,int);
extern "C" int (__stdcall *_imp__LoadCursorA)(int,int);
extern "C" int (__stdcall *_imp__SetCursor)(int);
void func_1103AD70(){if(GUnicodeOS)_imp__SetCursor(_imp__LoadCursorW(0,0x7f02));else _imp__SetCursor(_imp__LoadCursorA(0,0x7f02));}
