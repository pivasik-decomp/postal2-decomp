/* 1 function from 0x110050F0 to 0x1100514E, found by Ghidra. */
#include "common.h"

class FMalloc { public: virtual void* Malloc(unsigned, const wchar_t*)=0; virtual void* Realloc(void*,unsigned,const wchar_t*)=0; virtual void Free(void*)=0; };
extern __declspec(dllimport) FMalloc* GMalloc;
class C { public: void D_110022ED(); void* func_110050F0(unsigned flags); };
extern void __stdcall func_1103DA14(C*, unsigned, int, void (C::*)());
void* C::func_110050F0(unsigned flags) {
    if(flags&2) {
        int* base=(int*)this-1;
        func_1103DA14(this,60,*base,&C::D_110022ED);
        if(flags&1) GMalloc->Free(base);
        return base;
    }
    D_110022ED();
    if(flags&1) GMalloc->Free(this);
    return this;
}
