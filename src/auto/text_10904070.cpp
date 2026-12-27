/* 1 function from 0x10904070 to 0x10904097, found by Ghidra. */
#include "common.h"

extern int D_109219F8;class FString{public:void* data;int num,max;__declspec(dllimport) FString(const wchar_t*);};class FOutputDevice{public:virtual void X();__declspec(dllimport) FOutputDevice();};struct func_10904070:FString,FOutputDevice{func_10904070(const wchar_t*);};func_10904070::func_10904070(const wchar_t* s):FString(s){*(void**)static_cast<FOutputDevice*>(this)=&D_109219F8;}
