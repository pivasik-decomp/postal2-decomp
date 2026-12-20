#include "common.h"

#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t _D_10720808[];
extern const wchar_t _D_107214EC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_10718FF8(int, int);

void func_10705EA3(void) {
    appUnwindf(_D_10720808, _D_107214EC);
    func_10718FF8(0, 0);
    __assume(0);
}
