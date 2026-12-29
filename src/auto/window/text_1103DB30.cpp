/* 1 function from 0x1103DB30 to 0x1103DBDA, found by Ghidra. */
#include "common.h"

__declspec(naked) long long __stdcall func_1103DB30(long long a, long long b) {
    __asm {
        push edi
        push esi
        push ebx
        xor edi, edi
        mov eax, dword ptr [esp+0x14]
        or eax, eax
        jge L1
        inc edi
        mov edx, dword ptr [esp+0x10]
        neg eax
        neg edx
        sbb eax, 0
        mov dword ptr [esp+0x14], eax
        mov dword ptr [esp+0x10], edx
    L1:
        mov eax, dword ptr [esp+0x1c]
        or eax, eax
        jge L2
        inc edi
        mov edx, dword ptr [esp+0x18]
        neg eax
        neg edx
        sbb eax, 0
        mov dword ptr [esp+0x1c], eax
        mov dword ptr [esp+0x18], edx
    L2:
        or eax, eax
        jne L3
        mov ecx, dword ptr [esp+0x18]
        mov eax, dword ptr [esp+0x14]
        xor edx, edx
        div ecx
        mov ebx, eax
        mov eax, dword ptr [esp+0x10]
        div ecx
        mov edx, ebx
        jmp short L4
    L3:
        mov ebx, eax
        mov ecx, dword ptr [esp+0x18]
        mov edx, dword ptr [esp+0x14]
        mov eax, dword ptr [esp+0x10]
    L5:
        shr ebx, 1
        rcr ecx, 1
        shr edx, 1
        rcr eax, 1
        or ebx, ebx
        jne short L5
        div ecx
        mov esi, eax
        mul dword ptr [esp+0x1c]
        mov ecx, eax
        mov eax, dword ptr [esp+0x18]
        mul esi
        add edx, ecx
        jb short L6
        cmp edx, dword ptr [esp+0x14]
        ja short L6
        jb short L7
        cmp eax, dword ptr [esp+0x10]
        jbe short L7
    L6:
        dec esi
    L7:
        xor edx, edx
        mov eax, esi
    L4:
        dec edi
        jne short L8
        neg edx
        neg eax
        sbb edx, 0
    L8:
        pop ebx
        pop esi
        pop edi
        ret 16
    }
}
