/* 2 functions from 0x10179610 to 0x101798B2, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1018A710[];
extern const wchar_t D_1018C754[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1017CD8A(int, int);

void func_10179896(void) {
    appUnwindf(D_1018A710, D_1018C754);
    func_1017CD8A(0, 0);
    __assume(0);
}
