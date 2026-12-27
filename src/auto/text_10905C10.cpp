/* 1 function from 0x10905C10 to 0x10905C71, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
class FString{public:int v[3];__declspec(dllimport) FString(const wchar_t*);__declspec(dllimport) FString(const FString&);__declspec(dllimport) FString& operator=(const FString&);__declspec(dllimport) int operator==(const FString&)const;__declspec(dllimport) int operator==(const wchar_t*)const;__declspec(dllimport) const wchar_t* operator*()const;};
extern "C" void D_1090113B();
extern "C" void D_109012D5();
struct Pair{int next;FString key;char value[20];Pair& func_10905C10(const Pair&);};Pair& Pair::func_10905C10(const Pair& src){next=src.next;key=src.key;const char* b=src.value;char* a=value;reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_1090113B)(a,b);*(int*)(a+0x10)=*(const int*)(b+0x10);reinterpret_cast<void (__thiscall*)(void*)>(&D_109012D5)(a);return *this;}
#pragma optimize("",on)
