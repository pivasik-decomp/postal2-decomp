/* 3 functions from 0x102A2B06 to 0x102A2B18, found by Ghidra. */
#include "common.h"

extern "C" int (__cdecl * const _imp____CppXcptFilter)(unsigned long, void*);
extern "C" void (__cdecl * const _imp___amsg_exit)(int);
#pragma optimize("y", on)
extern "C" int __cdecl func_102A2B0C(unsigned long a, void* b) {
    return _imp____CppXcptFilter(a, b);
}
extern "C" void __cdecl func_102A2B12(int a) {
    _imp___amsg_exit(a);
}
#pragma optimize("", on)
