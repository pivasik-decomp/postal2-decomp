/* 1 function from 0x1100D5D0 to 0x1100D62B, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__SendMessageW)(int,int,int,int);
extern "C" int (__stdcall *_imp__SendMessageA)(int,int,int,int);
struct Window { int VTable, HWND; };
void __fastcall func_1100D5D0(Window* self,void*,int low,int high){if(GUnicodeOS)_imp__SendMessageW(self->HWND,0x406,1,((u32)(u16)high<<16)|(u16)low);else _imp__SendMessageA(self->HWND,0x406,1,((u32)(u16)high<<16)|(u16)low);}
