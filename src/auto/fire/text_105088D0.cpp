/* 15 functions from 0x105088D0 to 0x10509827, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1050E268[];
extern const wchar_t D_1050EBA8[];
extern const wchar_t D_1050ED40[];
extern const wchar_t D_1050EF04[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1050C512(int, int);

void func_105089F0(void) {
    appUnwindf(D_1050E268, D_1050ED40);
    func_1050C512(0, 0);
    __assume(0);
}

void func_10508B12(void) {
    appUnwindf(D_1050E268, D_1050EF04);
    func_1050C512(0, 0);
    __assume(0);
}

void func_1050980B(void) {
    appUnwindf(D_1050E268, D_1050EBA8);
    func_1050C512(0, 0);
    __assume(0);
}
