/* 1 function from 0x11033240 to 0x1103328C, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) int GUnicodeOS;
extern "C" int (__stdcall *_imp__DefMDIChildProcW)(int,int,int,int);
extern "C" int (__stdcall *_imp__DefMDIChildProcA)(int,int,int,int);
extern "C" int (__stdcall *_imp__DefWindowProcW)(int,int,int,int);
extern "C" int (__stdcall *_imp__DefWindowProcA)(int,int,int,int);
struct W{int vt,HWND;char pad[8];u32 flags;};
int __fastcall func_11033240(W* self,void*,int m,int w,int l){if(self->flags&2){if(GUnicodeOS)return _imp__DefMDIChildProcW(self->HWND,m,w,l);return _imp__DefMDIChildProcA(self->HWND,m,w,l);}if(GUnicodeOS)return _imp__DefWindowProcW(self->HWND,m,w,l);return _imp__DefWindowProcA(self->HWND,m,w,l);}
