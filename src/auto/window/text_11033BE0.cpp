/* 1 function from 0x11033BE0 to 0x11033C2B, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__GetClientRect)(int,void*);
struct Rect{int l,t,r,b;};
Rect* __fastcall func_11033BE0(char* self,void*,Rect* out){Rect r;_imp__GetClientRect(*(int*)(self+4),&r);out->l=r.l;out->t=r.t;out->r=r.r;out->b=r.b;return out;}
