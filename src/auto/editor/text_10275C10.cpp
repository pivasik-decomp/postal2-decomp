/* 1 function from 0x10275C10 to 0x10275C44, found by Ghidra. */
#include "common.h"

extern "C" void D_102030F3();
char* __fastcall func_10275C10(char* self){reinterpret_cast<void (__thiscall*)(void*)>(&D_102030F3)(self);*(int*)(self+0x8a4)=0;*(int*)(self+0x8a8)=0;*(int*)(self+0x8ac)=0;*(int*)(self+0x8b0)=0;return self;}
