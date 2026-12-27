/* 1 function from 0x1028D1E0 to 0x1028D207, found by Ghidra. */
#include "common.h"

extern "C" int D_10202E28();extern const wchar_t D_102D2FC0[];__declspec(dllimport) void appThrowf(const wchar_t*,...);
void __fastcall func_1028D1E0(void* self,void*,const wchar_t* req,const wchar_t* ctx){if(!reinterpret_cast<int (__thiscall*)(void*,const wchar_t*)>(&D_10202E28)(self,req))appThrowf(D_102D2FC0,req,ctx);}
