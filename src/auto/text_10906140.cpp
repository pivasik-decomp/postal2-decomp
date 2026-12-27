/* 1 function from 0x10906140 to 0x1090617B, found by Ghidra. */
#include "common.h"

class FMalloc { public: virtual void* Malloc(unsigned, const wchar_t*)=0; virtual void* Realloc(void*,unsigned,const wchar_t*)=0; virtual void Free(void*)=0; };
extern __declspec(dllimport) FMalloc* GMalloc;
class C { public: void D_1090114F(); void* func_10906140(unsigned flags); };
#pragma optimize("",off)
void* C::func_10906140(unsigned flags) {
    D_1090114F();
    if(flags&1) GMalloc->Free(this);
    return this;
}
#pragma optimize("",on)
