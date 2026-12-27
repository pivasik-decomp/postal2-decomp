/* 1 function from 0x110382F0 to 0x11038348, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__LoadCursorW)(int,int);
extern "C" int (__stdcall *_imp__LoadCursorA)(int,int);
extern "C" int (__stdcall *_imp__SetCursor)(int);
extern int D_11075CB0;
int __fastcall func_110382F0(char* self,void*){if(GUnicodeOS)_imp__SetCursor(_imp__LoadCursorW(D_11075CB0,0x44e+(*(int*)(self+0x3c)!=0)));else _imp__SetCursor(_imp__LoadCursorA(D_11075CB0,0x44e+(*(int*)(self+0x3c)!=0)));return 1;}
