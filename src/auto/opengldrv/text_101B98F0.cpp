/* 2 functions from 0x101B98F0 to 0x101BA360, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_101CE62C[];
extern const wchar_t D_101CF678[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_101CB502(int, int);

void func_101BA344(void) {
    appUnwindf(D_101CE62C, D_101CF678);
    func_101CB502(0, 0);
    __assume(0);
}
