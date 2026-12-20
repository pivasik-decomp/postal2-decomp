/* 2 functions from 0x110393A0 to 0x110394E9, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1104B774[];
extern const wchar_t D_11055B20[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1103DB1C(int, int);

void func_110394CD(void) {
    appUnwindf(D_1104B774, D_11055B20);
    func_1103DB1C(0, 0);
    __assume(0);
}
