/* 2 functions from 0x11009280 to 0x11009313, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1104B774[];
extern const wchar_t D_1104D310[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1103DB1C(int, int);

void __fastcall func_11009280(void* self) {}

void func_110092F7(void) {
    appUnwindf(D_1104B774, D_1104D310);
    func_1103DB1C(0, 0);
    __assume(0);
}
