/* 1 function from 0x10371340 to 0x10371383, found by Ghidra. */
#include "common.h"

class UCameraEffect{public:__declspec(dllimport) UCameraEffect(const UCameraEffect&);};extern int D_1037F380;
inline void* operator new(unsigned int,void* p){return p;}
char* __fastcall func_10371340(char* self,void*,const char* other){__assume(self);new(self) UCameraEffect(*(const UCameraEffect*)other);*(int*)self=(int)&D_1037F380;*(int*)(self+48)=*(const int*)(other+48);*(int*)(self+52)=*(const int*)(other+52);*(int*)(self+56)=*(const int*)(other+56);*(int*)(self+60)=*(const int*)(other+60);*(int*)(self+64)=*(const int*)(other+64);self[0x44]=other[0x44];return self;}
