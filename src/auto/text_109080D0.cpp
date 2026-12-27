/* 1 function from 0x109080D0 to 0x10908124, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
class FOutputDevice{public:__declspec(dllimport) void Logf(const wchar_t*,...);};__declspec(dllimport) const wchar_t* LocalizeError(const char*,const wchar_t*,const wchar_t*);extern wchar_t D_10922E74[];class FOutputDeviceError:public FOutputDevice{};extern __declspec(dllimport) FOutputDeviceError* GError;extern char D_10922E80[];extern "C" void* (__stdcall* _imp__VirtualAlloc)(void*,unsigned long,unsigned long,unsigned long);void* __fastcall func_109080D0(void* self){void* p=_imp__VirtualAlloc(0,0x2000,0x1000,4);if(!p)GError->Logf(LocalizeError(D_10922E80,D_10922E74,0));return p;}
#pragma optimize("",on)
