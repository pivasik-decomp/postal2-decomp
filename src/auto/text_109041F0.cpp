/* 1 function from 0x109041F0 to 0x10904268, found by Ghidra. */
#include "common.h"

class FString{public:void* Data;int Num,Max;__declspec(dllimport) FString();__declspec(dllimport) FString(const FString&);__declspec(dllimport) FString(const wchar_t*);__declspec(dllimport) ~FString();};
struct func_109041F0{int HashNext;FString Key,Value;func_109041F0(const func_109041F0&);};
#pragma optimize("",off)
func_109041F0::func_109041F0(const func_109041F0& b):HashNext(b.HashNext),Key(b.Key),Value(b.Value){}
#pragma optimize("",on)
