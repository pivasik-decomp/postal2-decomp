/* 8 functions from 0x10502FC0 to 0x10503F6E, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1050E268[];
extern const wchar_t D_1050E8BC[];
extern const wchar_t D_1050E934[];
extern const wchar_t D_1050E964[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1050C512(int, int);

void __fastcall func_10503D90(void* self, void* edx, int a0) {}

void func_10503B87(void) {
    appUnwindf(D_1050E268, D_1050E8BC);
    func_1050C512(0, 0);
    __assume(0);
}

void func_10503D6B(void) {
    appUnwindf(D_1050E268, D_1050E964);
    func_1050C512(0, 0);
    __assume(0);
}

void func_10503F52(void) {
    appUnwindf(D_1050E268, D_1050E934);
    func_1050C512(0, 0);
    __assume(0);
}
