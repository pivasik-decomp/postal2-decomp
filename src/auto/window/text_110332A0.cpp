/* 1 function from 0x110332A0 to 0x110332D2, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__SetCapture)(int);
extern "C" int (__stdcall *_imp__LoadCursorW)(int,int);
extern "C" int (__stdcall *_imp__SetCursor)(int);
extern "C" int (__stdcall *_imp__SetFocus)(int);
struct W{virtual void Slot0()=0;virtual void Slot1()=0;virtual void Start(int)=0;int hwnd;};
void __fastcall func_110332A0(W* self,void*){self->Start(1);_imp__SetCapture(self->hwnd);_imp__SetCursor(_imp__LoadCursorW(0,0x7f8b));_imp__SetFocus(self->hwnd);}
