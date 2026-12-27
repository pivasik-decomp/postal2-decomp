/* 1 function from 0x11024470 to 0x11024498, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__EndDeferWindowPos)(int);
class FMalloc { public: virtual void Slot0()=0;virtual void Slot1()=0;virtual void Free(void*)=0;};
extern __declspec(dllimport) FMalloc* GMalloc;
int* __fastcall func_11024470(int* self,void*,int flags){_imp__EndDeferWindowPos(*self);if(flags&1)GMalloc->Free(self);return self;}
