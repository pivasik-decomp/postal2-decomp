/* 17 functions from 0x10006A20 to 0x10007A10, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1000D568[];
extern const wchar_t D_1000D990[];
extern const wchar_t D_1000DC98[];
extern const wchar_t D_1000E478[];
extern const wchar_t D_1000E9AC[];
extern const wchar_t D_1000EA38[];
extern const wchar_t D_1000ECB4[];
extern const wchar_t D_1000ECF0[];
extern const wchar_t D_1000ED30[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1000B830(int, int);

void func_10006C41(void) {
    appUnwindf(D_1000D568, D_1000E478);
    func_1000B830(0, 0);
    __assume(0);
}

void func_10006D81(void) {
    appUnwindf(D_1000D568, D_1000ECB4);
    func_1000B830(0, 0);
    __assume(0);
}

void func_10006E5F(void) {
    appUnwindf(D_1000D568, D_1000DC98);
    func_1000B830(0, 0);
    __assume(0);
}

void func_10006FE5(void) {
    appUnwindf(D_1000D568, D_1000ED30);
    func_1000B830(0, 0);
    __assume(0);
}

void func_1000762D(void) {
    appUnwindf(D_1000D568, D_1000D990);
    func_1000B830(0, 0);
    __assume(0);
}

void func_100076E6(void) {
    appUnwindf(D_1000D568, D_1000EA38);
    func_1000B830(0, 0);
    __assume(0);
}

void func_100077C6(void) {
    appUnwindf(D_1000D568, D_1000E9AC);
    func_1000B830(0, 0);
    __assume(0);
}

void func_10007927(void) {
    appUnwindf(D_1000D568, D_1000ECF0);
    func_1000B830(0, 0);
    __assume(0);
}
