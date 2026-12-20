/* 2 functions from 0x10177E40 to 0x101781E3, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1018A710[];
extern const wchar_t D_1018C584[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1017CD8A(int, int);

void func_101781C7(void) {
    appUnwindf(D_1018A710, D_1018C584);
    func_1017CD8A(0, 0);
    __assume(0);
}
