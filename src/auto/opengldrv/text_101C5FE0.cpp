/* 19 functions from 0x101C5FE0 to 0x101C6E4B, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_101CE62C[];
extern const wchar_t D_101D47E0[];
extern const wchar_t D_101D4830[];
extern const wchar_t D_101D4A88[];
extern const wchar_t D_101D4BF0[];
extern const wchar_t D_101D4C38[];
extern const wchar_t D_101D4C88[];
extern const wchar_t D_101D51B8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_101CB502(int, int);

void func_101C61A6(void) {
    appUnwindf(D_101CE62C, D_101D47E0);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C634C(void) {
    appUnwindf(D_101CE62C, D_101D4C38);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C63F8(void) {
    appUnwindf(D_101CE62C, D_101D4A88);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C6A37(void) {
    appUnwindf(D_101CE62C, D_101D4C88);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C6B65(void) {
    appUnwindf(D_101CE62C, D_101D4830);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C6C42(void) {
    appUnwindf(D_101CE62C, D_101D4BF0);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C6D0A(void) {
    appUnwindf(D_101CE62C, D_101D51B8);
    func_101CB502(0, 0);
    __assume(0);
}
