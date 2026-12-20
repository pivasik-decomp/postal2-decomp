/* 2 functions from 0x102346C0 to 0x1023475C, found by Ghidra. */
#include "common.h"

extern const wchar_t D_102BAF48[];
extern const wchar_t D_102C1A68[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
void func_10234740(void) {
    appUnwindf(D_102BAF48, D_102C1A68);
    throw;
}
