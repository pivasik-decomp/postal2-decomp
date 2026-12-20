/* 1 function from 0x10213330 to 0x1021334B, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void __cdecl appFailAssert(const char *Expr, const char *File, int Line);
extern const char _D_102B9E00[];
extern const char _D_102B9E34[];

void __stdcall func_10213330(int, int, int, int) {
    appFailAssert(_D_102B9E34, _D_102B9E00, 0x129);
}
