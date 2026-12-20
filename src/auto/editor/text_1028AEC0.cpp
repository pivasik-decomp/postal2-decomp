#include "common.h"

#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t _D_102BAF48[];
extern const wchar_t _D_102D51DC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_102A1CBA(int, int);

void func_1028B013(void) {
    appUnwindf(_D_102BAF48, _D_102D51DC);
    func_102A1CBA(0, 0);
    __assume(0);
}
