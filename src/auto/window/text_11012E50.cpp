/* 1 function from 0x11012E50 to 0x11012EAE, found by Ghidra. */
#include "common.h"

class FMalloc { public: virtual void* Malloc(unsigned,const wchar_t*)=0;virtual void* Realloc(void*,unsigned,const wchar_t*)=0;virtual void Free(void*)=0;};
extern __declspec(dllimport) FMalloc* GMalloc;
class C{public:void D_1100178F();void D_11001A19(); void* func_11012E50(unsigned flags);};
extern void __stdcall func_1103DA14(C*,unsigned,int,void(C::*)());
void* C::func_11012E50(unsigned flags){if(flags&2){int* base=(int*)this-1;func_1103DA14(this,60,*base,&C::D_1100178F);if(flags&1)GMalloc->Free(base);return base;}D_11001A19();if(flags&1)GMalloc->Free(this);return this;}
