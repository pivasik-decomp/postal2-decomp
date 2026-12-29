/* 2 functions from 0x101798C0 to 0x10179D33, found by Ghidra. */
#include "common.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern "C" const wchar_t D_1018A710[];
extern "C" const wchar_t D_1018CA60[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1017CD8A(int, int);

void __fastcall func_101798C0(void* self, void* edx, int a0, int a1, int a2, int a3, int a4, int a5) {}

extern "C" __declspec(naked) void func_10179D17(void) {
    __asm {
        push offset D_1018CA60
        push offset D_1018A710
        call dword ptr [appUnwindf]
        add esp, 8
        push 0
        push 0
        call func_1017CD8A
    }
}
