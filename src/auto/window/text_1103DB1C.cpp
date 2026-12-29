/* 2 functions from 0x1103DB1C to 0x1103DB28, found by Ghidra. */
#include "common.h"

extern "C" {
    void (__stdcall* _imp___CxxThrowException)(void*, void*);
    int (__cdecl* _imp____CxxFrameHandler3)(void*, void*, void*, void*);
}

#pragma optimize("y", on)
extern "C" {
    void __stdcall func_1103DB1C(void* a, void* b) { _imp___CxxThrowException(a, b); }
    int __cdecl func_1103DB22(void* a, void* b, void* c, void* d) { return _imp____CxxFrameHandler3(a, b, c, d); }
}
#pragma optimize("", on)
