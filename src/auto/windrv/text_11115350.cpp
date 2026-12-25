/* 1 function from 0x11115350 to 0x1111535A, found by Ghidra. */
#include "common.h"

unsigned int __fastcall func_11115350(void* self)
{
    return *reinterpret_cast<const unsigned int*>(static_cast<char*>(self) + 0x19c) & 1u;
}
