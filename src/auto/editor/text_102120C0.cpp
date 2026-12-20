/* 1 function from 0x102120C0 to 0x102120DB, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void __cdecl appFailAssert(const char *Expr, const char *File, int Line);
extern const char _D_102B9E00[];
extern const char _D_102B9E34[];

void __stdcall func_102120C0(int, int, int, int) {
    appFailAssert(_D_102B9E34, _D_102B9E00, 0x14d);
}
