/* 2 functions from 0x10718110 to 0x10718229, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern "C" const wchar_t D_10720808[];
extern "C" const wchar_t D_10725B58[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_10718FF8(int, int);

extern "C" __declspec(naked) void func_1071820D(void) {
    __asm {
        push offset D_10725B58
        push offset D_10720808
        call dword ptr [appUnwindf]
        add esp, 8
        push 0
        push 0
        call func_10718FF8
    }
}
