/* 1 function from 0x10905760 to 0x109057EA, found by Ghidra. */
#include "common.h"

class FString{public:int v[3];__declspec(dllimport) FString(const wchar_t*);__declspec(dllimport) FString(const FString&);__declspec(dllimport) FString& operator=(const FString&);__declspec(dllimport) int operator==(const FString&)const;__declspec(dllimport) int operator==(const wchar_t*)const;__declspec(dllimport) const wchar_t* operator*()const;};
#pragma optimize("",off)
struct A{FString* Data;int Num,Max;void D_109012EE(int);A* func_10905760(const A*);};extern "C" void* D_10901294(unsigned,A*);inline void* operator new(unsigned n,A* a){return D_10901294(n,a);}A* A::func_10905760(const A* b){if(this!=b){D_109012EE(b->Num);if(0){}else{for(int i=0;i<b->Num;++i){const FString* q;new(this)FString(*(q=&b->Data[i]));}}}return this;}
#pragma optimize("",on)
