/* 1 function from 0x1100D500 to 0x1100D52E, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__SendMessageW)(int,int,int,int);
extern "C" int (__stdcall *_imp__SendMessageA)(int,int,int,int);
struct Window { int VTable, HWND; };
int __fastcall func_1100D500(Window* self,void*,int arg) {
    int r=GUnicodeOS?_imp__SendMessageW(self->HWND,1029,1,arg):_imp__SendMessageA(self->HWND,1029,1,arg);
    return r;
}
