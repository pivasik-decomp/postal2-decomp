/* 10 functions from 0x101B3F90 to 0x101B467C, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_101CE62C[];
extern const wchar_t D_101CE660[];
extern const wchar_t D_101CE6E0[];
extern const wchar_t D_101CE750[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_101CB502(int, int);

void func_101B4001(void) {
    appUnwindf(D_101CE62C, D_101CE660);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101B434A(void) {
    appUnwindf(D_101CE62C, D_101CE750);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101B4660(void) {
    appUnwindf(D_101CE62C, D_101CE6E0);
    func_101CB502(0, 0);
    __assume(0);
}
