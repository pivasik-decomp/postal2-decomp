/* 1 function from 0x1020D910 to 0x1020D988, found by Ghidra. */
#include "common.h"

class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) int Add(int,int);__declspec(dllimport) void Empty(int,int);__declspec(dllimport) void Remove(int,int,int);};
extern "C" void D_10202D5B();extern "C" void D_10201799();
FArray* __fastcall func_1020D910(FArray* self,void*,const FArray* other){if(self!=other){reinterpret_cast<void (__thiscall*)(void*,int)>(&D_10202D5B)(self,other->ArrayNum);for(int i=0;i<other->ArrayNum;++i){int idx=self->Add(1,24);char* dest=(char*)self->Data+idx*24;if(dest)reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_10201799)(dest,(const char*)other->Data+i*24);}}return self;}
