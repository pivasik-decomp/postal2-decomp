/* 1 function from 0x1020EA60 to 0x1020EAC2, found by Ghidra. */
#include "common.h"

class FMalloc { public: virtual void* Malloc(unsigned,const wchar_t*)=0;virtual void* Realloc(void*,unsigned,const wchar_t*)=0;virtual void Free(void*)=0;};
extern __declspec(dllimport) FMalloc* GMalloc;
extern int D_102B999C;
class C{public:void D_102017C1(); void* func_1020EA60(unsigned flags);};
extern void __stdcall func_102A1A52(C*,unsigned,int,void(C::*)());
void* C::func_1020EA60(unsigned flags){if(flags&2){int* base=(int*)this-1;func_102A1A52(this,14396,*base,&C::D_102017C1);if(flags&1)GMalloc->Free(base);return base;}*(int*)this=(int)&D_102B999C;if(flags&1)GMalloc->Free(this);return this;}
