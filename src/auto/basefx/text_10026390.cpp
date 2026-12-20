/* 2 functions from 0x10026390 to 0x10027299, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_10035494[];
extern const wchar_t D_10035ED8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_10027942(int, int);

void func_1002727D(void) {
    appUnwindf(D_10035494, D_10035ED8);
    func_10027942(0, 0);
    __assume(0);
}
