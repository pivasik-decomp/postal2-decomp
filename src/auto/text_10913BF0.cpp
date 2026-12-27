/* 1 function from 0x10913BF0 to 0x10913C22, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
class FOutputDevice{public:__declspec(dllimport) void Logf(const wchar_t*,...);};__declspec(dllimport) const wchar_t* LocalizeError(const char*,const wchar_t*,const wchar_t*);extern wchar_t D_10922E74[];class FOutputDeviceError:public FOutputDevice{};extern __declspec(dllimport) FOutputDeviceError* GError;extern char D_10922E80[];void __fastcall func_10913BF0(void* self){GError->Logf(LocalizeError(D_10922E80,D_10922E74,0));}
#pragma optimize("",on)
