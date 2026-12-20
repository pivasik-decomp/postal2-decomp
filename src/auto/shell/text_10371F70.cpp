/* 2 functions from 0x10371F70 to 0x10371FFD, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1037F284[];
extern const wchar_t D_1037F680[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_10372C6C(int, int);

void func_10371FE1(void) {
    appUnwindf(D_1037F284, D_1037F680);
    func_10372C6C(0, 0);
    __assume(0);
}
