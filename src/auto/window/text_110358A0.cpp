/* 1 function from 0x110358A0 to 0x110358C7, found by Ghidra. */
#include "common.h"

struct Window { int VTable, HWND; };
extern "C" int (__stdcall *_imp__MoveWindow)(int,int,int,int,int,int);
void __fastcall func_110358A0(Window* self,void*,int x,int y,int right,int bottom,int redraw) {_imp__MoveWindow(self->HWND,x,y,right-x,bottom-y,redraw);}
