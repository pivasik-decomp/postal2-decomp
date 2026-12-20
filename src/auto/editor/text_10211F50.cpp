/* 1 function from 0x10211F50 to 0x10211F6B, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void __cdecl appFailAssert(const char *Expr, const char *File, int Line);
extern const char _D_102B9E00[];
extern const char _D_102B9E34[];

void __stdcall func_10211F50(int, int, int, int) {
    appFailAssert(_D_102B9E34, _D_102B9E00, 0x124);
}
