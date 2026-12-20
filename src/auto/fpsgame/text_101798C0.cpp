/* 2 functions from 0x101798C0 to 0x10179D33, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1018A710[];
extern const wchar_t D_1018CA60[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1017CD8A(int, int);

void __fastcall func_101798C0(void* self, void* edx, int a0, int a1, int a2, int a3, int a4, int a5) {}

void func_10179D17(void) {
    appUnwindf(D_1018A710, D_1018CA60);
    func_1017CD8A(0, 0);
    __assume(0);
}
