/* 1 function from 0x1070B9B0 to 0x1070B9D1, found by Ghidra. */
#include "common.h"

inline void* operator new(unsigned int,void* p){return p;}
class UNetConnection{public:__declspec(dllimport) UNetConnection();};
extern int D_107228C0;
extern int D_10722978;
extern int D_10722984;
char* __fastcall func_1070B9B0(char* self,void*){__assume(self);new(self) UNetConnection;*(int*)(self+0)=(int)&D_107228C0;*(int*)(self+40)=(int)&D_10722978;*(int*)(self+44)=(int)&D_10722984;return self;}
