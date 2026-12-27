/* 1 function from 0x110379B0 to 0x11037A35, found by Ghidra. */
#include "common.h"

#include "common.h"


extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__SendMessageW)(int,int,int,int);
extern "C" int (__stdcall *_imp__SendMessageA)(int,int,int,int);
extern "C" int (__stdcall *_imp__GetCursorPos)(void*);
extern "C" int (__stdcall *_imp__WindowFromPoint)(int,int);
extern "C" int (__stdcall *_imp__LoadCursorW)(int,int);
extern "C" int (__stdcall *_imp__LoadCursorA)(int,int);
extern "C" int (__stdcall *_imp__SetCursor)(int);
extern int D_11075C3C;
void __stdcall func_110379B0(int,int,int){int p[2];_imp__GetCursorPos(p);int h=_imp__WindowFromPoint(p[0],p[1]);int r=GUnicodeOS?_imp__SendMessageW(h,0x8034,0,0):_imp__SendMessageA(h,0x8034,0,0);if(r){_imp__SetCursor(GUnicodeOS?_imp__LoadCursorW(D_11075C3C,0x5a6):_imp__LoadCursorA(D_11075C3C,0x5a6));}else{_imp__SetCursor(GUnicodeOS?_imp__LoadCursorW(D_11075C3C,0x5a5):_imp__LoadCursorA(D_11075C3C,0x5a5));}}
