/* 2 functions from 0x1100FF50 to 0x1101031B, found by Ghidra. */
#include "common.h"

extern "C" const wchar_t D_11051BD4[];
extern "C" const wchar_t D_1104B774[];
extern "C" void D_1100FFDE();
extern "C" void D_1100FFC5();
extern "C" void D_110100E0();
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern "C" void __stdcall func_1103DB1C(int, int);
extern "C" void __fastcall func_1103DB0C(int);
extern "C" __declspec(naked) void func_110102A3() {
    __asm {
        push offset D_11051BD4
        push offset D_1104B774
        call dword ptr [appUnwindf]
        add esp, 8
        push 0
        push 0
        call func_1103DB1C
        cmp edx, edi
        jbe L_2e
        mov dword ptr [ecx], edi
        mov dword ptr [ecx+4], edx
        add ecx, 8
        mov dword ptr [ebp-120h], ecx
    L_2e:
        lea eax, [ebx+4]
        cmp eax, esi
        jae L_43
        lea edx, [esi-4]
        jmp D_1100FFDE
        mov ecx, dword ptr [ebp-120h]
    L_43:
        sub ecx, 8
        jmp D_1100FFC5
        mov ecx, dword ptr [edi]
        mov dword ptr [edi], eax
        mov eax, dword ptr [ebp-11Ch]
        mov dword ptr [esi], ecx
        jmp D_110100E0
        mov ecx, dword ptr [ebp-0Ch]
        mov dword ptr fs:[0], ecx
        pop ecx
        pop edi
        pop esi
        pop ebx
        mov ecx, dword ptr [ebp-14h]
        xor ecx, ebp
        call func_1103DB0C
        mov esp, ebp
        pop ebp
        ret
    }
}
