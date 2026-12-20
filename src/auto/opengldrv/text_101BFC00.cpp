/* 3 functions from 0x101BFC00 to 0x101C0BC1, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_101CE62C[];
extern const wchar_t D_101D2870[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_101CB502(int, int);

void func_101C0BA5(void) {
    appUnwindf(D_101CE62C, D_101D2870);
    func_101CB502(0, 0);
    __assume(0);
}
