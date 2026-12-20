/* 2 functions from 0x1070CEE0 to 0x1070CF84, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_10720808[];
extern const wchar_t D_10722AF0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_10718FF8(int, int);

void func_1070CF68(void) {
    appUnwindf(D_10720808, D_10722AF0);
    func_10718FF8(0, 0);
    __assume(0);
}
