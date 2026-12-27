/* 1 function from 0x1020F010 to 0x1020F073, found by Ghidra. */
#include "common.h"

class FMalloc { public: virtual void* Malloc(unsigned,const wchar_t*)=0;virtual void* Realloc(void*,unsigned,const wchar_t*)=0;virtual void Free(void*)=0;};
extern __declspec(dllimport) FMalloc* GMalloc;
class UObject{public:__declspec(dllimport) static void operator delete(void*,unsigned int);};
class C{public:void D_10202072(); void* func_1020F010(unsigned flags);};
extern void __stdcall func_102A1A52(C*,unsigned,int,void(C::*)());
void* C::func_1020F010(unsigned flags){if(flags&2){int* base=(int*)this-1;func_102A1A52(this,528,*base,&C::D_10202072);if(flags&1)GMalloc->Free(base);return base;}D_10202072();if(flags&1)UObject::operator delete(this,528);return this;}
