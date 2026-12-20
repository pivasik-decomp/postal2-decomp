/* 25 functions from 0x10507920 to 0x105088C7, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1050E268[];
extern const wchar_t D_1050E854[];
extern const wchar_t D_1050E9DC[];
extern const wchar_t D_1050EB2C[];
extern const wchar_t D_1050EDEC[];
extern const wchar_t D_1050EF88[];
extern const wchar_t D_1050F098[];
extern const wchar_t D_1050F17C[];
extern const wchar_t D_1050F2A0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1050C512(int, int);

void func_10507A76(void) {
    appUnwindf(D_1050E268, D_1050E854);
    func_1050C512(0, 0);
    __assume(0);
}

void func_10507E2E(void) {
    appUnwindf(D_1050E268, D_1050EB2C);
    func_1050C512(0, 0);
    __assume(0);
}

void func_10507FDD(void) {
    appUnwindf(D_1050E268, D_1050F098);
    func_1050C512(0, 0);
    __assume(0);
}

void func_1050814E(void) {
    appUnwindf(D_1050E268, D_1050E9DC);
    func_1050C512(0, 0);
    __assume(0);
}

void func_10508288(void) {
    appUnwindf(D_1050E268, D_1050F2A0);
    func_1050C512(0, 0);
    __assume(0);
}

void func_105083DD(void) {
    appUnwindf(D_1050E268, D_1050EDEC);
    func_1050C512(0, 0);
    __assume(0);
}

void func_10508595(void) {
    appUnwindf(D_1050E268, D_1050EF88);
    func_1050C512(0, 0);
    __assume(0);
}

void func_105086B3(void) {
    appUnwindf(D_1050E268, D_1050F17C);
    func_1050C512(0, 0);
    __assume(0);
}
