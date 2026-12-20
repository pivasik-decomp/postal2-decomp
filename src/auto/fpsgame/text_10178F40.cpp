/* 2 functions from 0x10178F40 to 0x10179285, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1018A710[];
extern const wchar_t D_1018C788[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1017CD8A(int, int);

void func_10179269(void) {
    appUnwindf(D_1018A710, D_1018C788);
    func_1017CD8A(0, 0);
    __assume(0);
}
