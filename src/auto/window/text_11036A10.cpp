/* 1 function from 0x11036A10 to 0x11036A57, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__GetCursorPos)(void*);
extern "C" int (__stdcall *_imp__ScreenToClient)(int,void*);
extern "C" int (__stdcall *_imp__SetCapture)(int);
extern "C" int (__stdcall *_imp__InvalidateRect)(int,int,int);
struct Pt{int x,y;};
void __fastcall func_11036A10(char* self,void*){Pt p;_imp__GetCursorPos(&p);Pt q=p;_imp__ScreenToClient(*(int*)(self+4),&q);_imp__SetCapture(*(int*)(self+4));_imp__InvalidateRect(*(int*)(self+4),0,1);}
