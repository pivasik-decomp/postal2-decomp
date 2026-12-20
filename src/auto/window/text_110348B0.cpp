/* 2 functions from 0x110348B0 to 0x1103497D, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1104B774[];
extern const wchar_t D_110550BC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1103DB1C(int, int);

void func_11034961(void) {
    appUnwindf(D_1104B774, D_110550BC);
    func_1103DB1C(0, 0);
    __assume(0);
}
