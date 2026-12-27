/* 1 function from 0x11021930 to 0x1102194F, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__SetFocus)(int);
struct Window { int VTable, HWND; };
void __fastcall func_11021930(char* self,void*){Window* w=*(Window**)(self+0x48);if(!w)w=*(Window**)(self+0x4c);if(!w)w=*(Window**)(self+0x50);if(w)_imp__SetFocus(w->HWND);}
