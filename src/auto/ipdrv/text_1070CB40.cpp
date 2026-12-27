/* 1 function from 0x1070CB40 to 0x1070CB63, found by Ghidra. */
#include "common.h"

inline void* operator new(unsigned int,void* p){return p;}
class UNetDriver{public:__declspec(dllimport) UNetDriver();};
extern int D_10722990;
extern int D_10722A48;
void func_1070CB40(char* self){if(self){new(self) UNetDriver;*(int*)(self+0)=(int)&D_10722990;*(int*)(self+40)=(int)&D_10722A48;}}
