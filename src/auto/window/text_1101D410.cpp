/* 2 functions from 0x1101D410 to 0x1101D4DE, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1104B774[];
extern const wchar_t D_1104ED40[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1103DB1C(int, int);

void func_1101D4C2(void) {
    appUnwindf(D_1104B774, D_1104ED40);
    func_1103DB1C(0, 0);
    __assume(0);
}
