/* 1 function from 0x107108E0 to 0x1071091B, found by Ghidra. */
#include "common.h"

class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) FArray();__declspec(dllimport) void Empty(int,int);__declspec(dllimport) int Add(int,int);};
__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern const char D_107207D4[],D_10723C24[];extern "C" void D_1070137F();
int __fastcall func_107108E0(FArray* self,void*){if(self->ArrayNum<=0)appFailAssert(D_10723C24,D_107207D4,0x19b);int value=((int*)self->Data)[self->ArrayNum-1];reinterpret_cast<void (__thiscall*)(void*,int,int)>(&D_1070137F)(self,self->ArrayNum-1,1);return value;}
