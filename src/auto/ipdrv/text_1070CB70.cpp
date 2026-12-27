/* 1 function from 0x1070CB70 to 0x1070CB9A, found by Ghidra. */
#include "common.h"

inline void* operator new(unsigned int,void* p){return p;}
class UNetConnection{public:__declspec(dllimport) UNetConnection();};
extern int D_107228C0;
extern int D_10722978;
extern int D_10722984;
void func_1070CB70(char* self){if(self){new(self) UNetConnection;*(int*)(self+0)=(int)&D_107228C0;*(int*)(self+40)=(int)&D_10722978;*(int*)(self+44)=(int)&D_10722984;}}
