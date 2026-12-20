/* 9 functions from 0x101C4410 to 0x101C5332, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_101CE62C[];
extern const wchar_t D_101D49A0[];
extern const wchar_t D_101D4B28[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_101CB502(int, int);

void func_101C4C3F(void) {
    appUnwindf(D_101CE62C, D_101D49A0);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C5316(void) {
    appUnwindf(D_101CE62C, D_101D4B28);
    func_101CB502(0, 0);
    __assume(0);
}
