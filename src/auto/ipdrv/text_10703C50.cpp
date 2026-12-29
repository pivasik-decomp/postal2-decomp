/* 1 function from 0x10703C50 to 0x10703C66, found by Ghidra. */
#include "common.h"

template<class T>class TArray{public:T* Data;int ArrayNum,ArrayMax;__declspec(dllimport) TArray(const TArray&);__declspec(dllimport) TArray& operator=(const TArray&);};
extern "C" TArray<u8>* __fastcall func_10703C50(TArray<u8>* self,void*,const TArray<u8>* other){*self=*other;return self;}
