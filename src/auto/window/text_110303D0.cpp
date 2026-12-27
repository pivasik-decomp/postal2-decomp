/* 1 function from 0x110303D0 to 0x11030431, found by Ghidra. */
#include "common.h"

class FMalloc { public: virtual void* Malloc(unsigned, const wchar_t*)=0; virtual void* Realloc(void*,unsigned,const wchar_t*)=0; virtual void Free(void*)=0; };
extern __declspec(dllimport) FMalloc* GMalloc;
class C { public: void D_110027D9(); void* func_110303D0(unsigned flags); };
extern void __stdcall func_1103DA14(C*, unsigned, int, void (C::*)());
void* C::func_110303D0(unsigned flags) {
    if(flags&2) {
        int* base=(int*)this-1;
        func_1103DA14(this,692,*base,&C::D_110027D9);
        if(flags&1) GMalloc->Free(base);
        return base;
    }
    D_110027D9();
    if(flags&1) GMalloc->Free(this);
    return this;
}
