/* 2 functions from 0x100256D0 to 0x100257B4, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_10035494[];
extern const wchar_t D_10035FC8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_10027942(int, int);

void func_10025798(void) {
    appUnwindf(D_10035494, D_10035FC8);
    func_10027942(0, 0);
    __assume(0);
}
