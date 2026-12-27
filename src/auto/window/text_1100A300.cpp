/* 1 function from 0x1100A300 to 0x1100A336, found by Ghidra. */
#include "common.h"

struct Child { virtual void slot0(); };
extern "C" void D_11001F41();
extern "C" void D_11002478();
extern "C" void D_11001C3F();
void __fastcall func_1100A300(char* self){int xy[2];reinterpret_cast<void (__thiscall*)(void*,int*)>(&D_11001F41)(self,xy);int v=reinterpret_cast<int (__thiscall*)(void*,int,int)>(&D_11002478)(self,xy[0],xy[1]);reinterpret_cast<void (__thiscall*)(void*,int,int)>(&D_11001C3F)(self,v,1);reinterpret_cast<Child*>(self+0x7c)->slot0();}
