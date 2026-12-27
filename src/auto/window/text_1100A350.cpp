/* 1 function from 0x1100A350 to 0x1100A37A, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__PostMessageW)(int,int,int,int);
extern "C" int (__stdcall *_imp__PostMessageA)(int,int,int,int);
struct Window {int VTable,HWND;}; struct Command{char pad[0xc];u16 id;char pad2[6];Window* owner;char pad3[0x68];int item;};void __fastcall func_1100A350(Command* self,void*) {if(GUnicodeOS)_imp__PostMessageW(self->owner->HWND,0x111,32798,0); else _imp__PostMessageA(self->owner->HWND,0x111,32798,0);}
