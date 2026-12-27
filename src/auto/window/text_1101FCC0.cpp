/* 2 functions from 0x1101FCC0 to 0x1101FD8F, found by Ghidra. */
#include "common.h"

extern const wchar_t D_1104B774[];
extern const wchar_t D_11050C84[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
void func_1101FD5F(void) {
    appUnwindf(D_1104B774, D_11050C84);
    throw;
}
