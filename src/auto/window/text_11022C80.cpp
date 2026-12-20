/* 2 functions from 0x11022C80 to 0x11022D0B, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1104B774[];
extern const wchar_t D_1104F0BC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1103DB1C(int, int);

void __fastcall func_11022C80(void* self, void* edx, int a0, int a1) {}

void func_11022CEF(void) {
    appUnwindf(D_1104B774, D_1104F0BC);
    func_1103DB1C(0, 0);
    __assume(0);
}
