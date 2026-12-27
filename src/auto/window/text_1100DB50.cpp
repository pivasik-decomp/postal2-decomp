/* 1 function from 0x1100DB50 to 0x1100DBB8, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__SendMessageW)(int,int,int,int);
extern "C" int (__stdcall *_imp__SendMessageA)(int,int,int,int);
struct Window { int VTable, HWND; };
void __fastcall func_1100DB50(Window* self,void*,const int* items,int num){if(GUnicodeOS)_imp__SendMessageW(self->HWND,0x409,1,0);else _imp__SendMessageA(self->HWND,0x409,1,0);for(int i=0;i<num;++i){if(GUnicodeOS)_imp__SendMessageW(self->HWND,0x404,0,items[i]);else _imp__SendMessageA(self->HWND,0x404,0,items[i]);}}
