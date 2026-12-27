/* 1 function from 0x11033A50 to 0x11033A63, found by Ghidra. */
#include "common.h"

struct Window { int VTable, HWND; };
extern "C" int (__stdcall *_imp__EndDialog)(int,int);
void __fastcall func_11033A50(Window* self,void*,int result) {_imp__EndDialog(self->HWND,result);}
