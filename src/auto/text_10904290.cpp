/* 1 function from 0x10904290 to 0x109042F8, found by Ghidra. */
#include "common.h"

class FString{public:void* Data;int Num,Max;__declspec(dllimport) FString();__declspec(dllimport) FString(const FString&);__declspec(dllimport) FString(const wchar_t*);__declspec(dllimport) ~FString();};
struct func_10904290{int HashNext;FString Key,Value;func_10904290(const wchar_t*,const wchar_t*);};
#pragma optimize("",off)
func_10904290::func_10904290(const wchar_t* k,const wchar_t* v):Key(k),Value(v){}
#pragma optimize("",on)
