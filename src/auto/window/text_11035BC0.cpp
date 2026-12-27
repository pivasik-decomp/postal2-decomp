/* 1 function from 0x11035BC0 to 0x11035BE7, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__SendMessageW)(int,int,int,int);
extern "C" int (__stdcall *_imp__DestroyWindow)(int);
struct W{int vt,HWND;char pad[8];u32 flags;W* owner;};
void __fastcall func_11035BC0(W* self,void*){if(self->flags&2)_imp__SendMessageW(self->owner->HWND,0x221,self->HWND,0);else _imp__DestroyWindow(self->HWND);}
