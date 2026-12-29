/* 1 function from 0x10710930 to 0x1071096F, found by Ghidra. */
#include "common.h"

class FArray{public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) void Insert(int,int,int);protected:__declspec(dllimport) void Realloc(int);};
extern "C" void D_1070155F();
extern "C" void __fastcall func_10710930(char* self,void*,int val){FArray* bytes=(FArray*)(self+0x14);bytes->Insert(0,1,1);*((u8*)bytes->Data)=(u8)val;for(int i=0;i<*(int*)(self+0xc);++i)reinterpret_cast<void (__thiscall*)(void*,int)>(&D_1070155F)((*(void***)(self+8))[i],val);}
