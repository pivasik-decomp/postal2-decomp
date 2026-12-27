/* 1 function from 0x1020EBD0 to 0x1020EC2D, found by Ghidra. */
#include "common.h"

class FMalloc { public: virtual void* Malloc(unsigned,const wchar_t*)=0;virtual void* Realloc(void*,unsigned,const wchar_t*)=0;virtual void Free(void*)=0;};
extern __declspec(dllimport) FMalloc* GMalloc;
class UObject{public:__declspec(dllimport) static void operator delete(void*,unsigned int);};
class C{public:void D_10201A14(); void* func_1020EBD0(unsigned flags);};
extern void __stdcall func_102A1A52(C*,unsigned,int,void(C::*)());
void* C::func_1020EBD0(unsigned flags){if(flags&2){int* base=(int*)this-1;func_102A1A52(this,96,*base,&C::D_10201A14);if(flags&1)GMalloc->Free(base);return base;}D_10201A14();if(flags&1)UObject::operator delete(this,96);return this;}
