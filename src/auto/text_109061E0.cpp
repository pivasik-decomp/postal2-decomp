/* 1 function from 0x109061E0 to 0x10906206, found by Ghidra. */
#include "common.h"

class FMalloc { public: virtual void* Malloc(unsigned,const wchar_t*)=0;virtual void* Realloc(void*,unsigned,const wchar_t*)=0;virtual void Free(void*)=0;};
extern __declspec(dllimport) FMalloc* GMalloc;
extern int D_10921948;
struct C{void* func_109061E0(unsigned flags);};
void* C::func_109061E0(unsigned flags){*(int*)this=(int)&D_10921948;if(flags&1)GMalloc->Free(this);return this;}
