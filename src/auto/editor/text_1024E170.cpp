/* 1 function from 0x1024E170 to 0x1024E192, found by Ghidra. */
#include "common.h"

extern "C" void D_102021F8();
struct A{void D_10202987(void*);A* func_1024E170(A* other);};
A* A::func_1024E170(A* other){if(this!=other)D_10202987(reinterpret_cast<void* (__stdcall*)(A*)>(&D_102021F8)(other));return this;}
