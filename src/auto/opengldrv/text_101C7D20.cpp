/* 16 functions from 0x101C7D20 to 0x101C86B0, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_101CE62C[];
extern const wchar_t D_101D5680[];
extern const wchar_t D_101D5748[];
extern const wchar_t D_101D58F8[];
extern const wchar_t D_101D5A98[];
extern const wchar_t D_101D5C08[];
extern const wchar_t D_101D5D54[];
extern const wchar_t D_101D5FE0[];
extern const wchar_t D_101D6098[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_101CB502(int, int);

void func_101C7E73(void) {
    appUnwindf(D_101CE62C, D_101D5FE0);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C7F1F(void) {
    appUnwindf(D_101CE62C, D_101D5C08);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C803C(void) {
    appUnwindf(D_101CE62C, D_101D5680);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C8153(void) {
    appUnwindf(D_101CE62C, D_101D58F8);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C830A(void) {
    appUnwindf(D_101CE62C, D_101D5A98);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C8439(void) {
    appUnwindf(D_101CE62C, D_101D5748);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C853B(void) {
    appUnwindf(D_101CE62C, D_101D5D54);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C8694(void) {
    appUnwindf(D_101CE62C, D_101D6098);
    func_101CB502(0, 0);
    __assume(0);
}
