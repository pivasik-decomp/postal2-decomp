/* 1 function from 0x11009340 to 0x11009356, found by Ghidra. */
#include "common.h"

extern "C" void D_11001C62();
extern void* D_11075C14;void __fastcall func_11009340(void* self){if(D_11075C14==self)D_11075C14=0;reinterpret_cast<void (__thiscall*)(void*)>(&D_11001C62)(self);}
