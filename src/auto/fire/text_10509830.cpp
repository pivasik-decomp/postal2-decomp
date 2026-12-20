/* 13 functions from 0x10509830 to 0x1050A100, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1050E268[];
extern const wchar_t D_1050EADC[];
extern const wchar_t D_1050EE44[];
extern const wchar_t D_1050EFE4[];
extern const wchar_t D_1050F0C0[];
extern const wchar_t D_1050F1A0[];
extern const wchar_t D_1050F274[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1050C512(int, int);

void func_1050996B(void) {
    appUnwindf(D_1050E268, D_1050F0C0);
    func_1050C512(0, 0);
    __assume(0);
}

void func_10509BA9(void) {
    appUnwindf(D_1050E268, D_1050F274);
    func_1050C512(0, 0);
    __assume(0);
}

void func_10509CB1(void) {
    appUnwindf(D_1050E268, D_1050EE44);
    func_1050C512(0, 0);
    __assume(0);
}

void func_10509DF5(void) {
    appUnwindf(D_1050E268, D_1050EFE4);
    func_1050C512(0, 0);
    __assume(0);
}

void func_10509FDA(void) {
    appUnwindf(D_1050E268, D_1050F1A0);
    func_1050C512(0, 0);
    __assume(0);
}

void func_1050A0E4(void) {
    appUnwindf(D_1050E268, D_1050EADC);
    func_1050C512(0, 0);
    __assume(0);
}
