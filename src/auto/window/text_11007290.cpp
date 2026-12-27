/* 1 function from 0x11007290 to 0x110072C6, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__SendMessageW)(int,int,int,int);
extern "C" int (__stdcall *_imp__SendMessageA)(int,int,int,int);
struct Window { int VTable, HWND; };
int __fastcall func_11007290(Window* self,void*) {
    int r=GUnicodeOS?_imp__SendMessageW(self->HWND,184,0,0):_imp__SendMessageA(self->HWND,184,0,0);
    return r!=0;
}
