/* 2 functions from 0x110363F0 to 0x11036485, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1104B774[];
extern const wchar_t D_11055834[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1103DB1C(int, int);

void __fastcall func_110363F0(void* self) {}

#pragma optimize("y", on)
void func_11036469(void) {
    appUnwindf(D_1104B774, D_11055834);
    func_1103DB1C(0, 0);
    __assume(0);
}
#pragma optimize("", on)
