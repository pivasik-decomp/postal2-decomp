/* 1 function from 0x10904320 to 0x10904387, found by Ghidra. */
#include "common.h"

class FString{public:void* Data;int Num,Max;__declspec(dllimport) FString(const wchar_t*);__declspec(dllimport) ~FString();};struct NativeValue{char bytes[0x14];NativeValue(const void*);};struct func_10904320{int HashNext;FString Key;NativeValue Value;func_10904320(const wchar_t*,const void*);};
#pragma optimize("",off)
func_10904320::func_10904320(const wchar_t* k,const void* v):Key(k),Value(v){}
#pragma optimize("",on)
