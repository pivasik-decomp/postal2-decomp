/* 2 functions from 0x1021D8D0 to 0x1021DBA8, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_102BAF48[];
extern const wchar_t D_102BD9CC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_102A1CBA(int, int);

void func_1021DB8C(void) {
    appUnwindf(D_102BAF48, D_102BD9CC);
    func_102A1CBA(0, 0);
    __assume(0);
}
