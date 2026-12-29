/* 1 function from 0x110347B0 to 0x11034875, found by Ghidra. */
#include "common.h"

extern "C" int D_11075020;
extern "C" void* _imp__GetWindowRect;
extern "C" void D_11001A32();
extern "C" void __fastcall func_1103DB0C(int);

extern "C" __declspec(naked) void __fastcall func_110347B0(void* self, int edx_unused, void* out, int flag) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x34
        mov eax, D_11075020
        xor eax, ebp
        mov dword ptr [ebp-0x4], eax
        push esi
        mov esi, dword ptr [ebp+0x8]
        lea eax, [ebp-0x14]
        push edi
        mov edi, ecx
        push eax
        push dword ptr [edi+0x4]
        call dword ptr [_imp__GetWindowRect]
        cmp dword ptr [ebp+0xc], 0
        mov eax, dword ptr [ebp-0x14]
        je L_9d
        mov ecx, dword ptr [edi+0x14]
        mov dword ptr [ebp-0x24], eax
        mov eax, dword ptr [ebp-0x10]
        mov dword ptr [ebp-0x20], eax
        test ecx, ecx
        je L_72
        mov eax, dword ptr [ebp-0xc]
        mov dword ptr [ebp-0x1c], eax
        mov eax, dword ptr [ebp-0x8]
        mov dword ptr [ebp-0x18], eax
        lea eax, [ebp-0x24]
        push eax
        lea eax, [ebp-0x34]
        push eax
        call D_11001A32
        pop edi
        movdqu xmm0, xmmword ptr [eax]
        mov eax, esi
        movdqu xmmword ptr [esi], xmm0
        pop esi
        mov ecx, dword ptr [ebp-0x4]
        xor ecx, ebp
        call func_1103DB0C
        mov esp, ebp
        pop ebp
        ret 8
    L_72:
        mov ecx, dword ptr [ebp-0xc]
        lea eax, [ebp-0x24]
        mov dword ptr [ebp-0x1c], ecx
        mov ecx, dword ptr [ebp-0x8]
        mov dword ptr [ebp-0x18], ecx
        movdqu xmm0, xmmword ptr [eax]
        pop edi
        mov eax, esi
        movdqu xmmword ptr [esi], xmm0
        pop esi
        mov ecx, dword ptr [ebp-0x4]
        xor ecx, ebp
        call func_1103DB0C
        mov esp, ebp
        pop ebp
        ret 8
    L_9d:
        mov ecx, dword ptr [ebp-0x4]
        mov dword ptr [esi], eax
        xor ecx, ebp
        mov eax, dword ptr [ebp-0x10]
        mov dword ptr [esi+0x4], eax
        mov eax, dword ptr [ebp-0xc]
        mov dword ptr [esi+0x8], eax
        mov eax, dword ptr [ebp-0x8]
        mov dword ptr [esi+0xc], eax
        mov eax, esi
        pop edi
        pop esi
        call func_1103DB0C
        mov esp, ebp
        pop ebp
        ret 8
    }
}
