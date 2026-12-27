/* 1 function from 0x1102E220 to 0x1102E256, found by Ghidra. */
#include "common.h"

extern "C" void D_11001EA1();
extern "C" void D_11001F8C();
char* __fastcall func_1102E220(char* self,void*,const char* other){reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_11001EA1)(self+0,other+0);*(int*)(self+80)=*(const int*)(other+80);*(int*)(self+84)=*(const int*)(other+84);*(int*)(self+88)=*(const int*)(other+88);reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_11001F8C)(self+92,other+92);return self;}
