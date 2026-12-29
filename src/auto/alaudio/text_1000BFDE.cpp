/* 4 functions from 0x1000BFDE to 0x1000BFFC, found by Ghidra. */
#include "common.h"

extern "C" void func_1000BFEA(void) {
    extern int D_10015B10;
    int __clean_type_info_names_internal(...);
    __clean_type_info_names_internal((int)&D_10015B10);
}

// Batch 22 Stream 1: 6B ff 25 import thunks
extern "C" {
    __declspec(dllimport) void __cdecl _initterm(void);
    __declspec(dllimport) void __cdecl _initterm_e(void);
    __declspec(dllimport) void __cdecl _except_handler4_common(void);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_1000BFDE(void) { _initterm(); }
    void __cdecl func_1000BFE4(void) { _initterm_e(); }
    void __cdecl func_1000BFF6(void) { _except_handler4_common(); }
}
#pragma optimize("", on)
