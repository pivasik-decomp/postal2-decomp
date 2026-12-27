/* 1 function from 0x1029BD20 to 0x1029BD42, found by Ghidra. */
#include "common.h"

extern "C" void D_1020214E();
struct A{void D_102012A8(void*);A* func_1029BD20(A* other);};
A* A::func_1029BD20(A* other){if(this!=other)D_102012A8(reinterpret_cast<void* (__stdcall*)(A*)>(&D_1020214E)(other));return this;}
