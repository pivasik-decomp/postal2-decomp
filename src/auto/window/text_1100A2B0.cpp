/* 1 function from 0x1100A2B0 to 0x1100A2E8, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__SendMessageW)(int,int,int,int);
extern "C" int (__stdcall *_imp__SendMessageA)(int,int,int,int);
extern "C" int (__stdcall *_imp__GetParent)(int);
struct W{int VTable,HWND;int pad;u16 id;};
void __fastcall func_1100A2B0(W* self,void*){if(GUnicodeOS)_imp__SendMessageW(_imp__GetParent(self->HWND),0x111,0x801b,self->id);else _imp__SendMessageA(_imp__GetParent(self->HWND),0x111,0x801b,self->id);}
