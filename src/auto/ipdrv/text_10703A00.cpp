/* 1 function from 0x10703A00 to 0x10703A09, found by Ghidra. */
#include "common.h"
#include "array_elements.h"

extern "C" void __fastcall func_10703A00(void* self)
{
    reinterpret_cast<FString*>(static_cast<char*>(self) + 8)->~FString();
}
