/* 2 functions from 0x10745080 to 0x107451BB, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1074D914[];
extern const wchar_t D_1074DAC8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_107472FE(int, int);

void func_1074519F(void) {
    appUnwindf(D_1074D914, D_1074DAC8);
    func_107472FE(0, 0);
    __assume(0);
}
