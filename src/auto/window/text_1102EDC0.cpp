/* 1 function from 0x1102EDC0 to 0x1102EE16, found by Ghidra. */
#include "common.h"

extern "C" void __cdecl D_11001AF0(void);
extern "C" void __cdecl D_11001EA1(void);
extern "C" void __cdecl D_11001F8C(void);

extern "C" __declspec(naked) void* __fastcall func_1102EDC0(void* self, int edx, const void* other) {
    __asm {
        push ebp
        mov ebp, esp
        push ebx
        push esi
        mov esi, [ebp+8]
        mov ebx, ecx
        push edi
        push esi
        call D_11001AF0
        add esi, 0xfc
        lea ecx, [ebx+0xfc]
        push esi
        call D_11001EA1
        mov eax, [esi+0x50]
        lea ecx, [ebx+0x158]
        mov [ebx+0x14c], eax
        mov eax, [esi+0x54]
        mov [ebx+0x150], eax
        mov eax, [esi+0x58]
        mov [ebx+0x154], eax
        lea eax, [esi+0x5c]
        push eax
        call D_11001F8C
        pop edi
        pop esi
        mov eax, ebx
        pop ebx
        pop ebp
        ret 4
    }
}
