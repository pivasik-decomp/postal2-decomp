/* 9 functions from 0x10004C80 to 0x10005A9E, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1000D568[];
extern const wchar_t D_1000E7F0[];
extern const wchar_t D_1000E900[];
extern const wchar_t D_1000E960[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1000B830(int, int);

void func_10005019(void) {
    appUnwindf(D_1000D568, D_1000E900);
    func_1000B830(0, 0);
    __assume(0);
}

void func_100053CA(void) {
    appUnwindf(D_1000D568, D_1000E960);
    func_1000B830(0, 0);
    __assume(0);
}

void func_1000581E(void) {
    appUnwindf(D_1000D568, D_1000E7F0);
    func_1000B830(0, 0);
    __assume(0);
}
