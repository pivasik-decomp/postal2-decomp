/* 1 function from 0x11035870 to 0x1103588F, found by Ghidra. */
#include "common.h"

struct Window { int VTable, HWND; };
extern "C" int (__stdcall *_imp__MoveWindow)(int,int,int,int,int,int);
void __fastcall func_11035870(Window* self,void*,int x,int y,int w,int h,int redraw) {_imp__MoveWindow(self->HWND,x,y,w,h,redraw);}
