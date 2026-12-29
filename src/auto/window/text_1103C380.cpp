/* 1 function from 0x1103C380 to 0x1103C422, found by Ghidra. */
#include "common.h"

extern "C" int D_11075020;
extern "C" void* _imp__GetWindowRect;
extern "C" void* _imp__GetSystemMetrics;
extern "C" void* _imp__SetWindowPos;
extern "C" void __fastcall func_1103DB0C(int);

extern "C" __declspec(naked) void __fastcall func_1103C380(void* self) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x18
        mov eax, D_11075020
        xor eax, ebp
        mov dword ptr [ebp-0x4], eax
        push ebx
        push esi
        mov eax, ecx
        lea ecx, [ebp-0x14]
        push edi
        push ecx
        mov dword ptr [ebp-0x18], eax
        push dword ptr [eax+0x4]
        call dword ptr [_imp__GetWindowRect]
        mov esi, dword ptr [_imp__GetSystemMetrics]
        push 0x4c
        call esi
        push 0x4e
        mov edi, eax
        call esi
        push 0x4f
        lea ebx, [edi+eax]
        call esi
        mov edx, eax
        mov eax, dword ptr [ebp-0x14]
        cmp eax, edi
        jl L_4c
        cmp eax, ebx
        mov edi, ebx
        cmovl edi, eax
    L_4c:
        mov ecx, dword ptr [ebp-0xc]
        cmp ecx, ebx
        jle L_57
        sub ebx, ecx
        add edi, ebx
    L_57:
        mov esi, dword ptr [ebp-0x8]
        xor eax, eax
        cmp edi, -4
        cmovl edi, eax
        mov eax, dword ptr [ebp-0x10]
        mov dword ptr [ebp-0x14], edi
        cmp esi, edx
        jle L_70
        sub edx, esi
        add eax, edx
    L_70:
        push 0x405
        xor edx, edx
        cmp eax, -4
        push esi
        push ecx
        cmovl eax, edx
        push eax
        mov dword ptr [ebp-0x10], eax
        mov eax, dword ptr [ebp-0x18]
        push edi
        push edx
        push dword ptr [eax+0x4]
        call dword ptr [_imp__SetWindowPos]
        mov ecx, dword ptr [ebp-0x4]
        pop edi
        pop esi
        xor ecx, ebp
        pop ebx
        call func_1103DB0C
        mov esp, ebp
        pop ebp
        ret
    }
}
