#include "common.h"

#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t _D_11121734[];
extern const wchar_t _D_11123238[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1111B91C(int, int);

void func_111189F3(void) {
    appUnwindf(_D_11121734, _D_11123238);
    func_1111B91C(0, 0);
    __assume(0);
}
