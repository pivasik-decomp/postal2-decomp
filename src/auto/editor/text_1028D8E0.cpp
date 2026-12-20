/* 2 functions from 0x1028D8E0 to 0x1028D9EB, found by Ghidra. */
#include "common.h"

extern const wchar_t D_102BAF48[];
extern const wchar_t D_102D8A30[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
void func_1028D9CF(void) {
    appUnwindf(D_102BAF48, D_102D8A30);
    throw;
}
