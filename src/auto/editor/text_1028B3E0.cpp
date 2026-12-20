/* 2 functions from 0x1028B3E0 to 0x1028B4CE, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_102BAF48[];
extern const wchar_t D_102D2F38[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_102A1CBA(int, int);

void func_1028B4B2(void) {
    appUnwindf(D_102BAF48, D_102D2F38);
    func_102A1CBA(0, 0);
    __assume(0);
}
