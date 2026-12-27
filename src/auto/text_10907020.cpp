/* 1 function from 0x10907020 to 0x10907069, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall *_imp__CloseHandle)(int);
#pragma optimize("",off)
struct A{int pad[15];int handle;int func_10907020();};
int A::func_10907020(){if(handle){_imp__CloseHandle(handle);}handle=0;return !*(int*)((char*)this+0x2c);}
#pragma optimize("",on)
