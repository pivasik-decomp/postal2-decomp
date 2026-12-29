/* 5 functions from 0x102A1B4E to 0x102A1BBA, found by Ghidra. */
#include "common.h"

extern "C" int (__cdecl * const _imp____CxxFrameHandler3)(void*, void*, void*, void*);
#pragma optimize("y", on)
extern "C" int __cdecl func_102A1B4E(void* a, void* b, void* c, void* d) {
    return _imp____CxxFrameHandler3(a, b, c, d);
}
#pragma optimize("", on)
