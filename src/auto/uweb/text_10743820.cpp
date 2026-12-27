/* 1 function from 0x10743820 to 0x1074387D, found by Ghidra. */
#include "common.h"

class FMalloc { public: virtual void* Malloc(unsigned,const wchar_t*)=0;virtual void* Realloc(void*,unsigned,const wchar_t*)=0;virtual void Free(void*)=0;};
extern __declspec(dllimport) FMalloc* GMalloc;
class UObject{public:__declspec(dllimport) static void operator delete(void*,unsigned int);};
class C{public:void D_10741050(); void* func_10743820(unsigned flags);};
extern void __stdcall func_107470A2(C*,unsigned,int,void(C::*)());
void* C::func_10743820(unsigned flags){if(flags&2){int* base=(int*)this-1;func_107470A2(this,92,*base,&C::D_10741050);if(flags&1)GMalloc->Free(base);return base;}D_10741050();if(flags&1)UObject::operator delete(this,92);return this;}
