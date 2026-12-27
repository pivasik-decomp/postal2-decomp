/* 1 function from 0x10905BC0 to 0x10905C00, found by Ghidra. */
#include "common.h"

class FString{public:int x[3];__declspec(dllimport) FString(const FString&);__declspec(dllimport) FString& operator=(const FString&);__declspec(dllimport) int operator==(const FString&)const;__declspec(dllimport) int operator==(const wchar_t*)const;};
#pragma optimize("",off)
struct P{int a;FString b,c;P* func_10905BC0(const P& other);};
P* P::func_10905BC0(const P& other){a=other.a;b=other.b;c=other.c;return this;}
#pragma optimize("",on)
