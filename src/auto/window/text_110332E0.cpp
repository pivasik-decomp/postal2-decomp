/* 1 function from 0x110332E0 to 0x110333B3, found by Ghidra. */
#include "common.h"

extern "C" int D_11075020;
extern "C" void* _imp__GetWindowRect;
extern "C" void D_11001A32();
extern "C" void* _imp__SetWindowPos;
extern "C" void __fastcall func_1103DB0C(int);

extern "C" __declspec(naked) void __fastcall func_110332E0(void* self) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x44
        mov eax, D_11075020
        xor eax, ebp
        mov dword ptr [ebp-0x4], eax
        push ebx
        mov ebx, ecx
        cmp dword ptr [ebx+0x14], 0
        je L_c4
        push esi
        lea eax, [ebp-0x24]
        push eax
        push dword ptr [ebx+0x4]
        call dword ptr [_imp__GetWindowRect]
        mov esi, dword ptr [ebx+0x14]
        lea eax, [ebp-0x14]
        push eax
        push dword ptr [esi+0x4]
        call dword ptr [_imp__GetWindowRect]
        mov eax, dword ptr [ebp-0x14]
        mov ecx, dword ptr [esi+0x14]
        mov dword ptr [ebp-0x34], eax
        mov eax, dword ptr [ebp-0x10]
        mov dword ptr [ebp-0x30], eax
        mov eax, dword ptr [ebp-0xc]
        mov dword ptr [ebp-0x2c], eax
        mov eax, dword ptr [ebp-0x8]
        mov dword ptr [ebp-0x28], eax
        lea eax, [ebp-0x34]
        pop esi
        test ecx, ecx
        je L_68
        push eax
        lea eax, [ebp-0x44]
        push eax
        call D_11001A32
    L_68:
        movdqu xmm1, xmmword ptr [eax]
        mov eax, dword ptr [ebp-0x20]
        sub eax, dword ptr [ebp-0x18]
        movdqa xmm0, xmm1
        psrldq xmm0, 4
        movd ecx, xmm0
        movdqa xmm0, xmm1
        psrldq xmm0, 0xc
        push 1
        sub eax, ecx
        movd ecx, xmm0
        push 0
        push 0
        add eax, ecx
        movd ecx, xmm1
        cdq
        sub eax, edx
        psrldq xmm1, 8
        sar eax, 1
        push eax
        mov eax, dword ptr [ebp-0x24]
        sub eax, dword ptr [ebp-0x1c]
        sub eax, ecx
        movd ecx, xmm1
        add eax, ecx
        cdq
        sub eax, edx
        sar eax, 1
        push eax
        push 0
        push dword ptr [ebx+0x4]
        call dword ptr [_imp__SetWindowPos]
    L_c4:
        mov ecx, dword ptr [ebp-0x4]
        xor ecx, ebp
        pop ebx
        call func_1103DB0C
        mov esp, ebp
        pop ebp
        ret
    }
}
