/* 2 functions from 0x110196F0 to 0x1101977E, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1104B774[];
extern const wchar_t D_11050BD4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1103DB1C(int, int);

void func_11019762(void) {
    appUnwindf(D_1104B774, D_11050BD4);
    func_1103DB1C(0, 0);
    __assume(0);
}
