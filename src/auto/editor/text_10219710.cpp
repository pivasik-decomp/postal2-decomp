/* 1 function from 0x10219710 to 0x1021974B, found by Ghidra. */
#include "common.h"

class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) FArray();__declspec(dllimport) void Empty(int,int);__declspec(dllimport) int Add(int,int);};
__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern const char D_102B98E0[],D_102BCEB0[];
void* __fastcall func_10219710(FArray* self,void*,int index){if(index>=self->ArrayNum)appFailAssert(D_102BCEB0,D_102B98E0,0x1a5);return (char*)self->Data+(self->ArrayNum-index-1)*24;}
