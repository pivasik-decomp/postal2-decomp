/* 1 function from 0x11026150 to 0x1102618E, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__LoadCursorW)(int,int);
extern "C" int (__stdcall *_imp__LoadCursorA)(int,int);
extern "C" int (__stdcall *_imp__SetCursor)(int);
extern "C" int (__stdcall *_imp__GetCursor)();
int* __fastcall func_11026150(int* self,void*){*self=_imp__GetCursor();if(GUnicodeOS)_imp__SetCursor(_imp__LoadCursorW(0,0x7f02));else _imp__SetCursor(_imp__LoadCursorA(0,0x7f02));return self;}
