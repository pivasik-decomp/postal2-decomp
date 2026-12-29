/* 2 functions from 0x10069C10 to 0x10069CC8, found by Ghidra. */
#include "common.h"

extern "C" __declspec(naked) void func_10069C90(void) {
    __asm {
        push ebp
        mov ebp, esp
        push edi
        push esi
        push ebx
        mov ecx, dword ptr [ebp+0x10]
        jecxz short done
        mov ebx, ecx
        mov edi, dword ptr [ebp+0x8]
        mov esi, edi
        xor eax, eax
        repne scasb
        neg ecx
        add ecx, ebx
        mov edi, esi
        mov esi, dword ptr [ebp+0xc]
        repe cmpsb
        mov al, byte ptr [esi-1]
        xor ecx, ecx
        cmp al, byte ptr [edi-1]
        ja short last
        je short done
        dec ecx
        dec ecx
    last:
        not ecx
    done:
        mov eax, ecx
        pop ebx
        pop esi
        pop edi
        leave
        ret
    }
}
