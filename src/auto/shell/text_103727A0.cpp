/* 2 functions from 0x103727A0 to 0x103729A7, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1037F284[];
extern const wchar_t D_1037F7FC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_10372C6C(int, int);

void func_1037298B(void) {
    appUnwindf(D_1037F284, D_1037F7FC);
    func_10372C6C(0, 0);
    __assume(0);
}
