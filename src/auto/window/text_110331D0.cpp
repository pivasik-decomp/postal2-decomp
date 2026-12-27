/* 1 function from 0x110331D0 to 0x1103321C, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__CallWindowProcW)(int,int,int,int,int);
extern "C" int (__stdcall *_imp__CallWindowProcA)(int,int,int,int,int);
extern "C" int (__stdcall *_imp__IsWindow)(int);
struct W{int vtable,HWND;char pad[0x34];int proc;};
int __fastcall func_110331D0(W* self,void*,int m,int w,int l){if(_imp__IsWindow(self->HWND)){if(GUnicodeOS)return _imp__CallWindowProcW(self->proc,self->HWND,m,w,l);return _imp__CallWindowProcA(self->proc,self->HWND,m,w,l);}return 1;}
