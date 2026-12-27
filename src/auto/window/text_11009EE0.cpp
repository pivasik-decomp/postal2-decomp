/* 1 function from 0x11009EE0 to 0x11009F0E, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__SendMessageW)(int,int,int,int);
extern "C" int (__stdcall *_imp__SendMessageA)(int,int,int,int);
struct Window {int VTable,HWND;}; struct Command{char pad[0xc];u16 id;char pad2[6];Window* owner;char pad3[0x68];int item;};void __fastcall func_11009EE0(Command* self,void*) {if(GUnicodeOS)_imp__SendMessageW(self->owner->HWND,0x111,32797,self->item); else _imp__SendMessageA(self->owner->HWND,0x111,32797,self->item);}
