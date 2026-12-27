/* 1 function from 0x10913D90 to 0x10913E50, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
extern "C" int D_10901145(int,int);extern "C" int (__stdcall* _imp__ReadFile)(void*,void*,unsigned long,unsigned long*,void*);class FOutputDevice{public:__declspec(dllimport) void Logf(const wchar_t*,...);};__declspec(dllimport) const wchar_t* appGetSystemErrorMessage(int);extern wchar_t D_10924080[];struct ReadArchive{void func_10913D90(int);};
void ReadArchive::func_10913D90(int n){*(int*)((char*)this+0x4c)=*(int*)((char*)this+0x48);*(int*)((char*)this+0x50)=D_10901145(D_10901145(n,0x400-(*(int*)((char*)this+0x48)&0x3ff)),*(int*)((char*)this+0x44)-*(int*)((char*)this+0x48));unsigned long got=0;_imp__ReadFile(*(void**)((char*)this+0x3c),(char*)this+0x54,*(int*)((char*)this+0x50),&got,0);if(got!=(unsigned long)*(int*)((char*)this+0x50)){*(int*)((char*)this+0x2c)=1;(*(FOutputDevice**)((char*)this+0x40))->Logf(D_10924080,got,*(int*)((char*)this+0x50),appGetSystemErrorMessage(0));}}
#pragma optimize("",on)
