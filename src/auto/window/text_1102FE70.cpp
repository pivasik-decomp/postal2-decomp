/* 1 function from 0x1102FE70 to 0x1102FECE, found by Ghidra. */
#include "common.h"

class FMalloc { public: virtual void* Malloc(unsigned, const wchar_t*)=0; virtual void* Realloc(void*,unsigned,const wchar_t*)=0; virtual void Free(void*)=0; };
extern __declspec(dllimport) FMalloc* GMalloc;
class C { public: void D_110024BE(); void* func_1102FE70(unsigned flags); };
extern void __stdcall func_1103DA14(C*, unsigned, int, void (C::*)());
void* C::func_1102FE70(unsigned flags) {
    if(flags&2) {
        int* base=(int*)this-1;
        func_1103DA14(this,64,*base,&C::D_110024BE);
        if(flags&1) GMalloc->Free(base);
        return base;
    }
    D_110024BE();
    if(flags&1) GMalloc->Free(this);
    return this;
}
