/* 1 function from 0x111133E0 to 0x11113405, found by Ghidra. */
#include "common.h"

inline void* operator new(unsigned int,void* p){return p;}
class WWindow{public:__declspec(dllimport) WWindow(const WWindow&);};extern int D_111225B8;
char* __fastcall func_111133E0(char* self,void*,const char* other){__assume(self);new(self) WWindow(*(const WWindow*)other);*(int*)self=(int)&D_111225B8;*(int*)(self+0x3c)=*(const int*)(other+0x3c);return self;}
