/* 1 function from 0x1090C1E0 to 0x1090C25C, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
class FOutputDevice{public:__declspec(dllimport) void Logf(const wchar_t*,...);};__declspec(dllimport) const wchar_t* LocalizeError(const char*,const wchar_t*,const wchar_t*);extern wchar_t D_10922E74[];extern "C" int (__stdcall* _imp__WriteFile)(void*,const void*,unsigned long,unsigned long*,void*);extern char D_10924378[];void __fastcall func_1090C1E0(char* self){if(*(int*)(self+0x48)){unsigned long written=0;if(!_imp__WriteFile(*(void**)(self+0x3c),self+0x4c,*(int*)(self+0x48),&written,0)){*(int*)(self+0x2c)=1;(*(FOutputDevice**)(self+0x40))->Logf(LocalizeError(D_10924378,D_10922E74,0));}}*(int*)(self+0x48)=0;}
#pragma optimize("",on)
