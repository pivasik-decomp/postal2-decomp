/* 1 function from 0x1024E140 to 0x1024E162, found by Ghidra. */
#include "common.h"

extern "C" void D_102015CD();
struct A{void D_10202892(void*);A* func_1024E140(A* other);};
A* A::func_1024E140(A* other){if(this!=other)D_10202892(reinterpret_cast<void* (__stdcall*)(A*)>(&D_102015CD)(other));return this;}
