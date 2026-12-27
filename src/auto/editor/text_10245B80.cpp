/* 1 function from 0x10245B80 to 0x10245BC8, found by Ghidra. */
#include "common.h"

class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) int Add(int,int);__declspec(dllimport) void Empty(int,int);__declspec(dllimport) void Remove(int,int,int);};
int __fastcall func_10245B80(FArray* self,void*,const int* key,int* index){*index=0;while(*index<self->ArrayNum){if(((int*)self->Data)[*index]==*key)return 1;++*index;}return 0;}
