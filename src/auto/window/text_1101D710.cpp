/* 2 functions from 0x1101D710 to 0x1101D81A, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1104B774[];
extern const wchar_t D_110506C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1103DB1C(int, int);

#pragma optimize("y", on)
void func_1101D7FE(void) {
    appUnwindf(D_1104B774, D_110506C4);
    func_1103DB1C(0, 0);
    __assume(0);
}
#pragma optimize("", on)
