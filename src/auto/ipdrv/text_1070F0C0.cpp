/* 2 functions from 0x1070F0C0 to 0x1070F79C, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_10720808[];
extern const wchar_t D_107236B8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_10718FF8(int, int);

void func_1070F780(void) {
    appUnwindf(D_10720808, D_107236B8);
    func_10718FF8(0, 0);
    __assume(0);
}
