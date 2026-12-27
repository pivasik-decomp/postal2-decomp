/* 1 function from 0x1070B900 to 0x1070B972, found by Ghidra. */
#include "common.h"

class UNetDriver{public:__declspec(dllimport) UNetDriver(const UNetDriver&);};inline void* operator new(unsigned int,void* p){return p;}
extern int D_10722990,D_10722A48;struct B16{int v[4];};struct B8{int v[2];};char* __fastcall func_1070B900(char* self,void*,const char* b){__assume(self);new(self) UNetDriver(*(const UNetDriver*)b);*(int*)(self+0)=(int)&D_10722990;*(int*)(self+40)=(int)&D_10722A48;*(int*)(self+156)=*(const int*)(b+156);*(int*)(self+160)=*(const int*)(b+160);*(int*)(self+164)=*(const int*)(b+164);*(int*)(self+168)=*(const int*)(b+168);*(B16*)(self+172)=*(const B16*)(b+172);*(int*)(self+188)=*(const int*)(b+188);return self;}
