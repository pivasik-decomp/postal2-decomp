/* 3 functions from 0x102A2160 to 0x102A252D, found by Ghidra. */
#include "common.h"

extern "C" unsigned char D_102DCF9F[];
extern "C" unsigned short D_102DCFC0;
extern "C" void __cdecl _except1(void);
extern "C" double D_102DCF40[];
extern "C" double D_102DCF50, D_102DCF58, D_102DCF60, D_102DCF70, D_102DCF78, D_102DCF80, D_102DCF88, D_102DCF90, D_102DCF98;
extern "C" int D_102DCFB0, D_102DCFB4, D_102DCFB8, D_102DCFBC;
extern "C" void __cdecl D_102A21A3(void);
extern "C" void __cdecl D_102A2229(void);
extern "C" void __cdecl D_102A22EB(void);

extern "C" __declspec(naked) void __fastcall func_102A22FD(int, int) {
    __asm {
        sub esp, 0x20
        fstcw word ptr [esp]
        movzx eax, word ptr [esp]
        cmp edx, 8
        je do_except
        test byte ptr D_102DCF9F[edx], al
        jne done
    do_except:
        fldcw word ptr D_102DCFC0
        mov dword ptr [esp], edx
        mov dword ptr [esp+4], 0
        movsd qword ptr [esp+8], xmm0
        movsd qword ptr [esp+0x10], xmm0
        mov dword ptr [esp+0x18], eax
        call _except1
        fstp st(0)
    done:
        add esp, 0x20
        ret
    }
}

extern "C" __declspec(naked) void __cdecl func_102A2160(void) {
    __asm {
        mov ecx, 1
        movsd xmm5, qword ptr D_102DCF78
        jmp start_check
        mov ecx, 2
        movsd xmm5, qword ptr D_102DCF80
        jmp start_check
        mov ecx, 3
        movsd xmm5, qword ptr D_102DCF78
    start_check:
        movd eax, xmm0
        and eax, 0x7fffffff
        cmp eax, 0x7f800000
        jae invalid_val
        cvtss2sd xmm0, xmm0
        cmp ecx, 2
        jne skip_inexact_check
        movsd xmm2, qword ptr D_102DCF98
        comisd xmm0, xmm2
        jbe skip_inexact_check
        mov edx, 0x10
        call func_102A22FD
    skip_inexact_check:
        comisd xmm0, xmm5
        jae invalid_val
        movsd xmm6, qword ptr D_102DCF70
        comisd xmm0, xmm6
        jb invalid_val
        movdqa xmm1, xmm0
        psllq xmm1, 1
        psrlq xmm1, 1
        cmp ecx, 1
        je check_zero
        movsd xmm2, qword ptr D_102DCF90
        comisd xmm1, xmm2
        ja check_zero
        xorpd xmm2, xmm2
        comisd xmm1, xmm2
        je check_zero
        push eax
        fstcw word ptr [esp]
        mov ax, word ptr [esp]
        test ax, 0x10
        pop eax
        jne check_zero
        mov edx, 2
        call func_102A22FD
        xor eax, eax
        mov edx, 0x80000000
        ret
    check_zero:
        xorpd xmm6, xmm6
        comisd xmm1, xmm6
        je ret_xmm6
        movsd xmm3, qword ptr D_102DCF50
        movsd xmm4, qword ptr D_102DCF58
        movd xmm5, dword ptr D_102DCFB0
        movdqa xmm6, xmm0
        cmpeqsd xmm6, xmm1
        movdqa xmm2, xmm1
        pand xmm2, xmm3
        por xmm2, xmm4
        psrlq xmm1, 0x34
        movdqa xmm4, xmm1
        psubq xmm4, xmm5
        movdqa xmm3, xmm2
        psllq xmm3, xmm4
        movdqa xmm4, xmm5
        psubq xmm4, xmm1
        movdqa xmm7, xmm2
        psrlq xmm7, xmm4
        pcmpgtd xmm1, xmm5
        punpckldq xmm1, xmm1
        pand xmm3, xmm1
        pandn xmm1, xmm7
        por xmm1, xmm3
        pxor xmm5, xmm5
        psubq xmm5, xmm1
        pand xmm1, xmm6
        pandn xmm6, xmm5
        por xmm6, xmm1
        movd eax, xmm4
        cmp eax, 0
        jle ret_xmm6
        psllq xmm7, xmm4
        pxor xmm2, xmm7
        movd eax, xmm2
        psrldq xmm2, 4
        movd edx, xmm2
        or eax, edx
        je ret_xmm6
        mov edx, 0x10
        call func_102A22FD
    ret_xmm6:
        movd eax, xmm6
        psrldq xmm6, 4
        movd edx, xmm6
        ret
    invalid_val:
        mov edx, 8
        call func_102A22FD
        xor eax, eax
        mov edx, 0x80000000
        ret
    }
}

extern "C" __declspec(naked) void __cdecl func_102A2341(void) {
    __asm {
        mov ecx, 1
        movsd xmm5, qword ptr D_102DCF78
        jmp start_dbl
        mov ecx, 4
        movsd xmm5, qword ptr D_102DCF80
        jmp start_dbl
        mov ecx, 5
        movsd xmm5, qword ptr D_102DCF78
    start_dbl:
        movdqa xmm1, xmm0
        psrldq xmm1, 4
        movd eax, xmm1
        and eax, 0x7fffffff
        cmp eax, 0x7ff00000
        jae near ptr D_102A22EB
        cmp ecx, 1
        je near ptr D_102A21A3
        movdqa xmm1, xmm0
        psllq xmm1, 1
        psrlq xmm1, 1
        movsd xmm2, qword ptr D_102DCF88
        comisd xmm1, xmm2
        jbe check_denorm
        cmp ecx, 4
        je rev_order
        mov edx, 1
        call func_102A22FD
        mov edx, 0x10
        call func_102A22FD
        jmp check_denorm
    rev_order:
        mov edx, 0x10
        call func_102A22FD
        mov edx, 1
        call func_102A22FD
    check_denorm:
        movsd xmm2, qword ptr D_102DCF90
        comisd xmm1, xmm2
        jae check_range
        xorpd xmm2, xmm2
        comisd xmm1, xmm2
        je near ptr D_102A2229
        mov edx, 2
        call func_102A22FD
        mov edx, 0x10
        call func_102A22FD
        jmp near ptr D_102A2229
    check_range:
        movdqa xmm3, xmm0
        cmp ecx, 4
        jne check_trunc
        movsd xmm2, qword ptr D_102DCF78
        comisd xmm3, xmm2
        jb check_trunc
        subpd xmm3, xmm2
    check_trunc:
        movdqa xmm4, xmm3
        psllq xmm4, 0x23
        psrlq xmm4, 0x23
        movd eax, xmm4
        or eax, eax
        je check_bounds
        mov edx, 0x10
        call func_102A22FD
    check_bounds:
        comisd xmm0, xmm5
        jae near ptr D_102A22EB
        movsd xmm2, qword ptr D_102DCF70
        comisd xmm0, xmm2
        jb near ptr D_102A22EB
        jmp near ptr D_102A2229
    ultod3_entry:
        test edx, edx
        jne ultod3_big
        cvtsi2sd xmm0, ecx
        shr ecx, 0x1f
        movsd xmm1, qword ptr D_102DCF40[ecx*8]
        addsd xmm0, xmm1
        ret
    ultod3_big:
        movd xmm4, dword ptr D_102DCFB8
        movd xmm5, dword ptr D_102DCFBC
        movd xmm6, dword ptr D_102DCFB4
        movd xmm0, ecx
        movd xmm1, edx
        punpckldq xmm0, xmm1
        mov eax, 0x20
        bsr ecx, edx
        sub eax, ecx
        movd xmm2, eax
        psllq xmm0, xmm2
        movdqa xmm3, xmm0
        psllq xmm3, 0x33
        psrlq xmm3, 0x33
        movdqa xmm1, xmm3
        psrlq xmm0, 0xd
        psllq xmm0, 1
        pcmpgtd xmm3, xmm4
        punpckldq xmm3, xmm3
        psubq xmm0, xmm3
        pcmpgtd xmm1, xmm5
        punpckldq xmm1, xmm1
        psubq xmm0, xmm1
        psubq xmm6, xmm2
        psllq xmm6, 0x34
        paddq xmm0, xmm6
        ret
        mov eax, ecx
        sar eax, 0x1f
        cmp eax, edx
        jne ltod3_non32
        cvtsi2sd xmm0, ecx
        ret
    ltod3_non32:
        test edx, edx
        jge ultod3_entry
        movsd xmm7, qword ptr D_102DCF60
        neg ecx
        adc edx, 0
        neg edx
        call ultod3_entry
        orps xmm0, xmm7
        ret
    }
}
