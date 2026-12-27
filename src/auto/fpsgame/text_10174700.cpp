/* 1 function from 0x10174700 to 0x10174763, found by Ghidra. */
#include "common.h"

class FMalloc{public:virtual void* Malloc(unsigned,const wchar_t*)=0;virtual void* Realloc(void*,unsigned,const wchar_t*)=0;virtual void Free(void*)=0;};extern __declspec(dllimport) FMalloc* GMalloc;class UObject{public:__declspec(dllimport) static void operator delete(void*,unsigned int);};class C{public:void func_10173050();void* func_10174700(unsigned flags);};extern void __stdcall func_1017CB6E(C*,unsigned,int,void(C::*)());void* C::func_10174700(unsigned flags){if(flags&2){int* base=(int*)this-1;func_1017CB6E(this,1400,*base,&C::func_10173050);if(flags&1)GMalloc->Free(base);return base;}func_10173050();if(flags&1)UObject::operator delete(this,1400);return this;}
