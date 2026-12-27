/* 1 function from 0x1028D870 to 0x1028D8A7, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern const char D_102D1C38[],D_102D1CFC[];
void __fastcall func_1028D870(int* self,void*,int index,int val){int* slot=self+index+4;if(*slot!=0xffff)appFailAssert(D_102D1CFC,D_102D1C38,0x2e8);*slot=val;}
