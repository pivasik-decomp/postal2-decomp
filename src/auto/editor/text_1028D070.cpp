/* 1 function from 0x1028D070 to 0x1028D097, found by Ghidra. */
#include "common.h"

extern "C" int D_10201BF9();extern const wchar_t D_102D2FC0[];__declspec(dllimport) void appThrowf(const wchar_t*,...);
void __fastcall func_1028D070(void* self,void*,const wchar_t* req,const wchar_t* ctx){if(!reinterpret_cast<int (__thiscall*)(void*,const wchar_t*)>(&D_10201BF9)(self,req))appThrowf(D_102D2FC0,req,ctx);}
