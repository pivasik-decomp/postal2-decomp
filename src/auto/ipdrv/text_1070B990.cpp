/* 1 function from 0x1070B990 to 0x1070B9AA, found by Ghidra. */
#include "common.h"

inline void* operator new(unsigned int,void* p){return p;}
class UNetDriver{public:__declspec(dllimport) UNetDriver();};
extern int D_10722990;
extern int D_10722A48;
char* __fastcall func_1070B990(char* self,void*){__assume(self);new(self) UNetDriver;*(int*)(self+0)=(int)&D_10722990;*(int*)(self+40)=(int)&D_10722A48;return self;}
