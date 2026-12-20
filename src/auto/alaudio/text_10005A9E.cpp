/* 19 functions from 0x10005A9E to 0x10006A1D, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1000D568[];
extern const wchar_t D_1000DBD0[];
extern const wchar_t D_1000DD34[];
extern const wchar_t D_1000E578[];
extern const wchar_t D_1000EDF0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1000B830(int, int);

extern int D_100113FC;
extern "C" void D_10005835(void *, void *);
void func_10005EEC(void) {
    D_10005835(0, &D_100113FC);
}

void func_10006025(void) {
    appUnwindf(D_1000D568, D_1000DBD0);
    func_1000B830(0, 0);
    __assume(0);
}

void func_10006456(void) {
    appUnwindf(D_1000D568, D_1000E578);
    func_1000B830(0, 0);
    __assume(0);
}

void func_10006692(void) {
    appUnwindf(D_1000D568, D_1000DD34);
    func_1000B830(0, 0);
    __assume(0);
}

void func_10006A01(void) {
    appUnwindf(D_1000D568, D_1000EDF0);
    func_1000B830(0, 0);
    __assume(0);
}
