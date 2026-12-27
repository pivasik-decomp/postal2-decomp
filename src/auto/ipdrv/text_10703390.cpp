/* 1 function from 0x10703390 to 0x10703405, found by Ghidra. */
#include "common.h"

inline void* operator new(unsigned int,void* p){return p;}
class AInternetInfo{public:__declspec(dllimport) AInternetInfo(const AInternetInfo&);};extern int D_10720E24;char* __fastcall func_10703390(char* self,void*,const char* b){__assume(self);new(self) AInternetInfo(*(const AInternetInfo*)b);*(int*)self=(int)&D_10720E24;self[0x268]=b[0x268];*(int*)(self+620)=*(const int*)(b+620);*(int*)(self+624)=*(const int*)(b+624);*(int*)(self+628)=*(const int*)(b+628);*(int*)(self+632)=*(const int*)(b+632);*(int*)(self+636)=*(const int*)(b+636);self[0x280]=b[0x280];return self;}
