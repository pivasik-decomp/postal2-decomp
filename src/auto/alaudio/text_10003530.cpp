/* 6 functions from 0x10003530 to 0x10003FA5, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1000D568[];
extern const wchar_t D_1000ED78[];
extern const wchar_t D_1000F088[];
extern const wchar_t D_1000F1EC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1000B830(int, int);

void func_10003D2E(void) {
    appUnwindf(D_1000D568, D_1000F1EC);
    func_1000B830(0, 0);
    __assume(0);
}

void func_10003EA8(void) {
    appUnwindf(D_1000D568, D_1000F088);
    func_1000B830(0, 0);
    __assume(0);
}

void func_10003F89(void) {
    appUnwindf(D_1000D568, D_1000ED78);
    func_1000B830(0, 0);
    __assume(0);
}
