/* 8 functions from 0x101CA610 to 0x101CA950, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_101CE62C[];
extern const wchar_t D_101D55D0[];
extern const wchar_t D_101D5948[];
extern const wchar_t D_101D5AE8[];
extern const wchar_t D_101D5CB0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_101CB502(int, int);

void func_101CA69D(void) {
    appUnwindf(D_101CE62C, D_101D5CB0);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101CA771(void) {
    appUnwindf(D_101CE62C, D_101D55D0);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101CA845(void) {
    appUnwindf(D_101CE62C, D_101D5948);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101CA934(void) {
    appUnwindf(D_101CE62C, D_101D5AE8);
    func_101CB502(0, 0);
    __assume(0);
}
