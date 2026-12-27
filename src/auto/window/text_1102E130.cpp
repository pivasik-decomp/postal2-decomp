/* 1 function from 0x1102E130 to 0x1102E1AF, found by Ghidra. */
#include "common.h"

extern "C" void D_110025A9();
extern "C" void D_1100168B();
extern "C" void D_110016EA();
class FString{public:int x[3];__declspec(dllimport) FString(const FString&);__declspec(dllimport) FString& operator=(const FString&);__declspec(dllimport) int operator==(const FString&)const;__declspec(dllimport) int operator==(const wchar_t*)const;};
char* __fastcall func_1102E130(char* self,void*,const char* other){*(int*)(self+8)=*(const int*)(other+8);*(int*)(self+12)=*(const int*)(other+12);*(int*)(self+16)=*(const int*)(other+16);*(int*)(self+20)=*(const int*)(other+20);*(int*)(self+24)=*(const int*)(other+24);*(int*)(self+28)=*(const int*)(other+28);*(int*)(self+32)=*(const int*)(other+32);reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_1100168B)(self+36,other+36);reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_110025A9)(self+48,other+48);*(int*)(self+60)=*(const int*)(other+60);*(int*)(self+64)=*(const int*)(other+64);*(int*)(self+68)=*(const int*)(other+68);*( FString*)(self+72)=*(const FString*)(other+72);reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_110016EA)(self+84,other+84);return self;}
