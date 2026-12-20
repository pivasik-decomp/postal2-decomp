/* 2 functions from 0x11112520 to 0x111125EF, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_11121734[];
extern const wchar_t D_111221F8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1111B91C(int, int);

void __fastcall func_11112520(void* self, void* edx, void* viewport) {}

void func_111125D3(void) {
    appUnwindf(D_11121734, D_111221F8);
    func_1111B91C(0, 0);
    __assume(0);
}
