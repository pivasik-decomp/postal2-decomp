/* 2 functions from 0x1101D1E0 to 0x1101D2B0, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1104B774[];
extern const wchar_t D_11050A2C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1103DB1C(int, int);

#pragma optimize("y", on)
void func_1101D294(void) {
    appUnwindf(D_1104B774, D_11050A2C);
    func_1103DB1C(0, 0);
    __assume(0);
}
#pragma optimize("", on)
