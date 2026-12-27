/* 1 function from 0x109064D0 to 0x1090650B, found by Ghidra. */
#include "common.h"

class FMalloc { public: virtual void* Malloc(unsigned, const wchar_t*)=0; virtual void* Realloc(void*,unsigned,const wchar_t*)=0; virtual void Free(void*)=0; };
extern __declspec(dllimport) FMalloc* GMalloc;
class C { public: void D_10901618(); void* func_109064D0(unsigned flags); };
#pragma optimize("",off)
void* C::func_109064D0(unsigned flags) {
    D_10901618();
    if(flags&1) GMalloc->Free(this);
    return this;
}
#pragma optimize("",on)
