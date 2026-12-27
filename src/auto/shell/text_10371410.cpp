/* 1 function from 0x10371410 to 0x1037144D, found by Ghidra. */
#include "common.h"

class UMatSubAction{public:__declspec(dllimport) UMatSubAction(const UMatSubAction&);};extern int D_1037F290;
inline void* operator new(unsigned int,void* p){return p;}
char* __fastcall func_10371410(char* self,void*,const char* other){__assume(self);new(self) UMatSubAction(*(const UMatSubAction*)other);*(int*)self=(int)&D_1037F290;*(int*)(self+80)=*(const int*)(other+80);*(int*)(self+84)=*(const int*)(other+84);*(int*)(self+88)=*(const int*)(other+88);*(int*)(self+92)=*(const int*)(other+92);*(int*)(self+96)=*(const int*)(other+96);return self;}
