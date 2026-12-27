/* 1 function from 0x1102E8A0 to 0x1102E943, found by Ghidra. */
#include "common.h"

extern "C" void D_110025A9();
extern "C" void D_11001AF0();
extern "C" void D_1100168B();
class FPreferencesInfo{public:__declspec(dllimport) FPreferencesInfo& operator=(const FPreferencesInfo&);};
char* __fastcall func_1102E8A0(char* self,void*,const char* other){reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_11001AF0)(self+0,other+0);*(int*)(self+260)=*(const int*)(other+260);*(int*)(self+264)=*(const int*)(other+264);*(int*)(self+268)=*(const int*)(other+268);*(int*)(self+272)=*(const int*)(other+272);*(int*)(self+276)=*(const int*)(other+276);*(int*)(self+280)=*(const int*)(other+280);*(int*)(self+284)=*(const int*)(other+284);reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_1100168B)(self+288,other+288);reinterpret_cast<void (__thiscall*)(void*,const void*)>(&D_110025A9)(self+300,other+300);*( FPreferencesInfo*)(self+312)=*(const FPreferencesInfo*)(other+312);return self;}
