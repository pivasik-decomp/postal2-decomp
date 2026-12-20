/* 21 functions from 0x10003FC0 to 0x10004C76, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1000D568[];
extern const wchar_t D_1000E500[];
extern const wchar_t D_1000E8A4[];
extern const wchar_t D_1000E9E8[];
extern const wchar_t D_1000EFD8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1000B830(int, int);

extern const u16 D_1000E13C[];
extern "C" __declspec(noreturn) void D_100049BD(const u16 *);
void func_10004A48(void) {
    D_100049BD(D_1000E13C);
}

void func_1000401B(void) {
    appUnwindf(D_1000D568, D_1000E500);
    func_1000B830(0, 0);
    __assume(0);
}

void func_10004312(void) {
    appUnwindf(D_1000D568, D_1000EFD8);
    func_1000B830(0, 0);
    __assume(0);
}

void func_10004B61(void) {
    appUnwindf(D_1000D568, D_1000E9E8);
    func_1000B830(0, 0);
    __assume(0);
}

void func_10004C5A(void) {
    appUnwindf(D_1000D568, D_1000E8A4);
    func_1000B830(0, 0);
    __assume(0);
}
