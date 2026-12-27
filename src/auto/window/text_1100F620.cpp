/* 1 function from 0x1100F620 to 0x1100F65B, found by Ghidra. */
#include "common.h"

class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) FArray();__declspec(dllimport) void Empty(int,int);__declspec(dllimport) int Add(int,int);};
__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern const char D_1104B740[],D_1104DB10[];extern "C" void D_11001DCF();
int __fastcall func_1100F620(FArray* self,void*){if(self->ArrayNum<=0)appFailAssert(D_1104DB10,D_1104B740,0x19b);int value=((int*)self->Data)[self->ArrayNum-1];reinterpret_cast<void (__thiscall*)(void*,int,int)>(&D_11001DCF)(self,self->ArrayNum-1,1);return value;}
