/* 1 function from 0x10703D00 to 0x10703D5B, found by Ghidra. */
#include "common.h"

extern "C" void D_1070114F();
template<class T>class TArray{public:__declspec(dllimport) TArray& operator=(const TArray&);};char* __fastcall func_10703D00(char* self,void*,const char* b){reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_1070114F)(self,b);self[0x284]=b[0x284];*(int*)(self+648)=*(const int*)(b+648);*(int*)(self+652)=*(const int*)(b+652);*(int*)(self+656)=*(const int*)(b+656);*(TArray<unsigned char>*)(self+0x294)=*(const TArray<unsigned char>*)(b+0x294);return self;}
