/* 1 function from 0x11115330 to 0x1111533A, found by Ghidra. */
#include "common.h"

unsigned int __fastcall func_11115330(void* self)
{
    const unsigned int* nested = *reinterpret_cast<const unsigned int**>(static_cast<char*>(self) + 0x188);
    return nested[1];
}
