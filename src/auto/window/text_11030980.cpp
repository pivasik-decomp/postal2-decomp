/* 1 function from 0x11030980 to 0x110309DE, found by Ghidra. */
#include "common.h"

class FMalloc { public: virtual void* Malloc(unsigned, const wchar_t*)=0; virtual void* Realloc(void*,unsigned,const wchar_t*)=0; virtual void Free(void*)=0; };
extern __declspec(dllimport) FMalloc* GMalloc;
class C { public: void D_11001D70(); void* func_11030980(unsigned flags); };
extern void __stdcall func_1103DA14(C*, unsigned, int, void (C::*)());
void* C::func_11030980(unsigned flags) {
    if(flags&2) {
        int* base=(int*)this-1;
        func_1103DA14(this,92,*base,&C::D_11001D70);
        if(flags&1) GMalloc->Free(base);
        return base;
    }
    D_11001D70();
    if(flags&1) GMalloc->Free(this);
    return this;
}
