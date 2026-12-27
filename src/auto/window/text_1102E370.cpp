/* 1 function from 0x1102E370 to 0x1102E3DD, found by Ghidra. */
#include "common.h"

extern "C" void D_110025A9();
extern "C" void D_1100168B();
class FString{public:int x[3];__declspec(dllimport) FString(const FString&);__declspec(dllimport) FString& operator=(const FString&);__declspec(dllimport) int operator==(const FString&)const;__declspec(dllimport) int operator==(const wchar_t*)const;};
char* __fastcall func_1102E370(char* self,void*,const char* other){*(int*)(self+8)=*(const int*)(other+8);*(int*)(self+12)=*(const int*)(other+12);*(int*)(self+16)=*(const int*)(other+16);*(int*)(self+20)=*(const int*)(other+20);*(int*)(self+24)=*(const int*)(other+24);*(int*)(self+28)=*(const int*)(other+28);*(int*)(self+32)=*(const int*)(other+32);reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_1100168B)(self+36,other+36);reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_110025A9)(self+48,other+48);*( FString*)(self+60)=*(const FString*)(other+60);*(int*)(self+72)=*(const int*)(other+72);*(int*)(self+76)=*(const int*)(other+76);return self;}
