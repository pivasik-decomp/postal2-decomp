/* 1 function from 0x110061B0 to 0x110061D7, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__SendMessageW)(int,int,int,int);
extern "C" int (__stdcall *_imp__SendMessageA)(int,int,int,int);
struct Window { int VTable, HWND; };
int __fastcall func_110061B0(Window* self,void*) {
    int r=GUnicodeOS?_imp__SendMessageW(self->HWND,4353,0,(int)0xffff0000u):_imp__SendMessageA(self->HWND,4353,0,(int)0xffff0000u);
    return r;
}
