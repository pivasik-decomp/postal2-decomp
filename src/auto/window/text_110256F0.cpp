/* 1 function from 0x110256F0 to 0x11025712, found by Ghidra. */
#include "common.h"

extern "C" void D_11002856();
extern int D_1104E56C;
extern int D_1104E624;
char* __fastcall func_110256F0(char* self,void*,const char* other){reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_11002856)(self+0,other+0);*(int*)(self+0)=(int)&D_1104E56C;*(int*)(self+4)=(int)&D_1104E624;return self;}
