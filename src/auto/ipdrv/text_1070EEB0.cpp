/* 2 functions from 0x1070EEB0 to 0x1070EFC3, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern "C" const wchar_t D_10720808[];
extern "C" const wchar_t D_10723640[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_10718FF8(int, int);

extern "C" __declspec(naked) void func_1070EFA7(void) {
    __asm {
        push offset D_10723640
        push offset D_10720808
        call dword ptr [appUnwindf]
        add esp, 8
        push 0
        push 0
        call func_10718FF8
    }
}
