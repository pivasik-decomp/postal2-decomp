/* 1 function from 0x10703370 to 0x10703386, found by Ghidra. */
#include "common.h"

template<class T>class TArray{public:T* Data;int ArrayNum,ArrayMax;__declspec(dllimport) TArray(const TArray&);__declspec(dllimport) TArray& operator=(const TArray&);};
struct func_10703370:TArray<u8> { func_10703370(const func_10703370& other); };
func_10703370::func_10703370(const func_10703370& other):TArray<u8>(other){}
