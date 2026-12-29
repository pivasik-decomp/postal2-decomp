/* 1 function from 0x1070FD60 to 0x1070FD75, found by Ghidra. */
#include "common.h"

class FArray{public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) void Insert(int,int,int);protected:__declspec(dllimport) void Realloc(int);};
extern "C" void __fastcall func_1070FD60(FArray* self,void*,int idx,int count){self->Insert(idx,count,4);}
