#include "common.h"

#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t _D_1104B774[];
extern const wchar_t _D_11055F08[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1103DB1C(int, int);

void func_11038A61(void) {
    appUnwindf(_D_1104B774, _D_11055F08);
    func_1103DB1C(0, 0);
    __assume(0);
}
