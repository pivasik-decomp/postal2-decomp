/* 2 functions from 0x11019570 to 0x11019603, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1104B774[];
extern const wchar_t D_110507D0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1103DB1C(int, int);

#pragma optimize("y", on)
void func_110195E7(void) {
    appUnwindf(D_1104B774, D_110507D0);
    func_1103DB1C(0, 0);
    __assume(0);
}
#pragma optimize("", on)
