/* 1 function from 0x10286800 to 0x10286842, found by Ghidra. */
#include "common.h"

class UStruct{public:__declspec(dllimport) int IsChildOf(const UStruct*) const;};
int __fastcall func_10286800(char* self,void*,const UStruct* kind,int* out){if(*(int*)(self+0x14)==3&&*(int*)self==5&&(!kind||(*(UStruct**)(self+0xc))->IsChildOf(kind))){*out=*(int*)(self+0xa4);return 1;}return 0;}
