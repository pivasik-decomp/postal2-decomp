/* 2 functions from 0x10747AEC to 0x10747AF8, found by Ghidra. */
#include "common.h"

extern "C" {
    __declspec(dllimport) int __cdecl __CppXcptFilter(unsigned long, void*);
    __declspec(dllimport) void __cdecl _amsg_exit(int);
}

#pragma optimize("y", on)
extern "C" {
    int __cdecl func_10747AEC(unsigned long a, void* b) { return __CppXcptFilter(a, b); }
    void __cdecl func_10747AF2(int a) { _amsg_exit(a); }
}
#pragma optimize("", on)
