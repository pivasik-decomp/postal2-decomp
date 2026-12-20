/* 1 function from 0x10211F20 to 0x10211F3B, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void __cdecl appFailAssert(const char *Expr, const char *File, int Line);
extern const char D_102B9E00[];
extern const char D_102B9E34[];

void __stdcall func_10211F20(int, int, int, int) {
    appFailAssert(D_102B9E34, D_102B9E00, 0x128);
}
