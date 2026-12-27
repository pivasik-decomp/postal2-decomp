/* 1 function from 0x11033A80 to 0x11033A8C, found by Ghidra. */
#include "common.h"

struct Window { int VTable, HWND; };
extern "C" int (__stdcall *_imp__EndDialog)(int,int);
void __fastcall func_11033A80(Window* self,void*) {_imp__EndDialog(self->HWND,1);}
