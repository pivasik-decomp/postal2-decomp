/* 1 function from 0x1102FD70 to 0x1102FDD1, found by Ghidra. */
#include "common.h"

class FMalloc { public: virtual void* Malloc(unsigned, const wchar_t*)=0; virtual void* Realloc(void*,unsigned,const wchar_t*)=0; virtual void Free(void*)=0; };
extern __declspec(dllimport) FMalloc* GMalloc;
class C { public: void D_1100101E(); void* func_1102FD70(unsigned flags); };
extern void __stdcall func_1103DA14(C*, unsigned, int, void (C::*)());
void* C::func_1102FD70(unsigned flags) {
    if(flags&2) {
        int* base=(int*)this-1;
        func_1103DA14(this,356,*base,&C::D_1100101E);
        if(flags&1) GMalloc->Free(base);
        return base;
    }
    D_1100101E();
    if(flags&1) GMalloc->Free(this);
    return this;
}
