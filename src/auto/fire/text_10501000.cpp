/* 29 functions from 0x10501000 to 0x10501FC3, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1050E268[];
extern const wchar_t D_1050E998[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1050C512(int, int);

void func_105017CB(void) {
    appUnwindf(D_1050E268, D_1050E998);
    func_1050C512(0, 0);
    __assume(0);
}
