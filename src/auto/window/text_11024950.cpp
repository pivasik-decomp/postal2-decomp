/* 1 function from 0x11024950 to 0x11024982, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern const char D_11051CA4[],D_11051CB0[];extern "C" void D_11002716();
void __fastcall func_11024950(int* self,void*,int v){if(!v)appFailAssert(D_11051CB0,D_11051CA4,0x29);*self=v;reinterpret_cast<void (__thiscall*)(void*)>(&D_11002716)(self);}
