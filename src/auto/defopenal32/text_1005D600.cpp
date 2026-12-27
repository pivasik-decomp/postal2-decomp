/* 4 functions from 0x1005D600 to 0x1005E1C0, found by Ghidra. */
#include "common.h"

extern int __fastcall func_1005BF40(void*,void*,void*);
void __fastcall func_1005D790(unsigned char* self) {reinterpret_cast<int (__thiscall*)(void*,void*)>(&func_1005BF40)(*reinterpret_cast<void**>(self+0xc),self);}
