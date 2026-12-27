/* 1 function from 0x10210B40 to 0x10210B66, found by Ghidra. */
#include "common.h"

class FMalloc { public: virtual void* Malloc(unsigned,const wchar_t*)=0;virtual void* Realloc(void*,unsigned,const wchar_t*)=0;virtual void Free(void*)=0;};
extern __declspec(dllimport) FMalloc* GMalloc;
extern int D_102B999C;
struct C{void* func_10210B40(unsigned flags);};
void* C::func_10210B40(unsigned flags){*(int*)this=(int)&D_102B999C;if(flags&1)GMalloc->Free(this);return this;}
