/* 2 functions from 0x10744E50 to 0x10745003, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1074D914[];
extern const wchar_t D_1074DB18[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_107472FE(int, int);

void func_10744FE7(void) {
    appUnwindf(D_1074D914, D_1074DB18);
    func_107472FE(0, 0);
    __assume(0);
}
