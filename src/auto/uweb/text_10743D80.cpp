/* 1 function from 0x10743D80 to 0x10743F80, found by Ghidra. */
#include "common.h"

extern "C" int* _imp__GIsSSE;

extern "C" __declspec(naked) void __cdecl func_10743D80(void* Dest, const void* Src, int Count) {
    __asm {
        push ebp
        mov ebp, esp
        push ebx
        push esi
        push edi
        mov eax, dword ptr [_imp__GIsSSE]
        cmp dword ptr [eax], 0
        je L_no_sse

        mov ecx, [ebp+0x10]
        mov edi, [ebp+0x08]
        mov esi, [ebp+0x0C]
        mov ebx, ecx
        cld
        cmp ecx, 0x40
        jb L_small
        cmp ecx, 0x8000
        jbe L_do_align
        cmp ecx, 0x10000
        jbe L_copy64

    L_do_align:
        mov ecx, 8
        sub ecx, edi
        and ecx, 7
        sub ebx, ecx
        neg ecx
        add ecx, offset L_align_end
        jmp ecx
        nop
        movsb
        movsb
        movsb
        movsb
        movsb
        movsb
        movsb
        movsb
    L_align_end:
    L_copy64:
        mov ecx, ebx
        shr ecx, 6
        je L_rem
        cmp ecx, 0x400
        jae L_nt_check
        jmp L_loop1
        align 16
    L_loop1:
        prefetchnta byte ptr [esi+0x238]
        movq mm0, qword ptr [esi]
        movq mm1, qword ptr [esi+0x8]
        movq qword ptr [edi], mm0
        movq qword ptr [edi+0x8], mm1
        movq mm2, qword ptr [esi+0x10]
        movq mm3, qword ptr [esi+0x18]
        movq qword ptr [edi+0x10], mm2
        movq qword ptr [edi+0x18], mm3
        movq mm0, qword ptr [esi+0x20]
        movq mm1, qword ptr [esi+0x28]
        movq qword ptr [edi+0x20], mm0
        movq qword ptr [edi+0x28], mm1
        movq mm2, qword ptr [esi+0x30]
        movq mm3, qword ptr [esi+0x38]
        movq qword ptr [edi+0x30], mm2
        movq qword ptr [edi+0x38], mm3
        add esi, 0x40
        add edi, 0x40
        dec ecx
        jne L_loop1
    L_rem:
        mov ecx, ebx
    L_small:
        shr ecx, 2
        and ecx, 0xF
        neg ecx
        add ecx, offset L_tail
        jmp ecx
    L_nt_check:
        cmp ecx, 0xC50
        jae L_big_nt
    L_nt_entry:
        or ecx, ecx
        je L_rem
        align 16
    L_loop2:
        prefetchnta byte ptr [esi+0x238]
        movq mm0, qword ptr [esi]
        add edi, 0x40
        movq mm1, qword ptr [esi+0x8]
        add esi, 0x40
        movq mm2, qword ptr [esi-0x30]
        movntq qword ptr [edi-0x40], mm0
        movq mm0, qword ptr [esi-0x28]
        movntq qword ptr [edi-0x38], mm1
        movq mm1, qword ptr [esi-0x20]
        movntq qword ptr [edi-0x30], mm2
        movq mm2, qword ptr [esi-0x18]
        movntq qword ptr [edi-0x28], mm0
        movq mm0, qword ptr [esi-0x10]
        movntq qword ptr [edi-0x20], mm1
        movq mm1, qword ptr [esi-0x8]
        movntq qword ptr [edi-0x18], mm2
        movntq qword ptr [edi-0x10], mm0
        dec ecx
        movntq qword ptr [edi-0x8], mm1
        jne L_loop2
        jmp L_rem
    L_big_nt:
        cmp ecx, 0x80
        jl L_nt_entry
        mov eax, 0x40
        add esi, 0x2000
        jmp L_pre_loop
        _emit 0x8d
        _emit 0xa4
        _emit 0x24
        _emit 0x00
        _emit 0x00
        _emit 0x00
        _emit 0x00
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    L_pre_loop:
        mov edx, dword ptr [esi-0x40]
        mov edx, dword ptr [esi-0x80]
        sub esi, 0x80
        dec eax
        jne L_pre_loop
        mov eax, 0x80
        jmp L_big_loop
        _emit 0x8d
        _emit 0xa4
        _emit 0x24
        _emit 0x00
        _emit 0x00
        _emit 0x00
        _emit 0x00
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    L_big_loop:
        movq mm0, qword ptr [esi]
        movq mm1, qword ptr [esi+0x8]
        movq mm2, qword ptr [esi+0x10]
        movq mm3, qword ptr [esi+0x18]
        movq mm4, qword ptr [esi+0x20]
        movq mm5, qword ptr [esi+0x28]
        movq mm6, qword ptr [esi+0x30]
        movq mm7, qword ptr [esi+0x38]
        add esi, 0x40
        movntq qword ptr [edi], mm0
        movntq qword ptr [edi+0x8], mm1
        movntq qword ptr [edi+0x10], mm2
        movntq qword ptr [edi+0x18], mm3
        movntq qword ptr [edi+0x20], mm4
        movntq qword ptr [edi+0x28], mm5
        movntq qword ptr [edi+0x30], mm6
        movntq qword ptr [edi+0x38], mm7
        add edi, 0x40
        dec eax
        jne L_big_loop
        sub ecx, 0x80
        jmp L_big_nt
        align 4
    L_dwords:
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
    L_tail:
        mov ecx, ebx
        and ecx, 3
        je L_emms
        rep movsb
    L_emms:
        emms
        sfence
        jmp L_done
    L_no_sse:
        mov ecx, [ebp+0x10]
        mov esi, [ebp+0x0C]
        mov edi, [ebp+0x08]
        mov ebx, ecx
        shr ecx, 2
        and ebx, 3
        rep movsd
        mov ecx, ebx
        rep movsb
    L_done:
        pop edi
        pop esi
        pop ebx
        pop ebp
        ret
    }
}
