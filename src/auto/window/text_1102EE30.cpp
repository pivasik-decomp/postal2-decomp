/* 1 function from 0x1102EE30 to 0x1102EEAF, found by Ghidra. */
#include "common.h"

extern "C" void D_110014CE();
class FString{public:int x[3];__declspec(dllimport) FString(const FString&);__declspec(dllimport) FString& operator=(const FString&);__declspec(dllimport) int operator==(const FString&)const;__declspec(dllimport) int operator==(const wchar_t*)const;};
struct P48{int v[12];};
char* __fastcall func_1102EE30(char* self,void*,const char* other){reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_110014CE)(self+0,other+0);*(int*)(self+60)=*(const int*)(other+60);*(int*)(self+64)=*(const int*)(other+64);*(P48*)(self+0x44)=*(const P48*)(other+0x44);*( FString*)(self+116)=*(const FString*)(other+116);*(int*)(self+128)=*(const int*)(other+128);*(int*)(self+132)=*(const int*)(other+132);*(int*)(self+136)=*(const int*)(other+136);*(int*)(self+140)=*(const int*)(other+140);return self;}
