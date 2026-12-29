#include "common.h"

#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern "C" const wchar_t _D_10720808[];
extern "C" const wchar_t _D_107214EC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_10718FF8(int, int);

extern "C" __declspec(naked) void func_10705EA3(void) {
    __asm {
        push offset _D_107214EC
        push offset _D_10720808
        call dword ptr [appUnwindf]
        add esp, 8
        push 0
        push 0
        call func_10718FF8
    }
}
