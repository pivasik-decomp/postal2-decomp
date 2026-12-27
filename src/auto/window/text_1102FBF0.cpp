/* 1 function from 0x1102FBF0 to 0x1102FC51, found by Ghidra. */
#include "common.h"

class FMalloc { public: virtual void* Malloc(unsigned, const wchar_t*)=0; virtual void* Realloc(void*,unsigned,const wchar_t*)=0; virtual void Free(void*)=0; };
extern __declspec(dllimport) FMalloc* GMalloc;
class C { public: void D_11001762(); void* func_1102FBF0(unsigned flags); };
extern void __stdcall func_1103DA14(C*, unsigned, int, void (C::*)());
void* C::func_1102FBF0(unsigned flags) {
    if(flags&2) {
        int* base=(int*)this-1;
        func_1103DA14(this,152,*base,&C::D_11001762);
        if(flags&1) GMalloc->Free(base);
        return base;
    }
    D_11001762();
    if(flags&1) GMalloc->Free(this);
    return this;
}
