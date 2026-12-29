/* 1 function from 0x102A20B0 to 0x102A215B, found by Ghidra. */
#include "common.h"

extern "C" int D_10347054;

extern "C" __declspec(naked) void __fastcall func_102A20B0(int, int) {
    __asm {
        cmp dword ptr D_10347054, 0
        je slow_path
    fast_path:
        push ebp
        mov ebp, esp
        sub esp, 8
        and esp, 0fffffff8h
        fstp qword ptr [esp]
        cvttsd2si eax, qword ptr [esp]
        leave
        ret
        cmp dword ptr D_10347054, 0
        je slow_path
        sub esp, 4
        fnstcw word ptr [esp]
        pop eax
        and ax, 7fh
        cmp ax, 7fh
        je fast_path
    slow_path:
        push ebp
        mov ebp, esp
        sub esp, 20h
        and esp, 0fffffff0h
        fld st(0)
        fst dword ptr [esp+18h]
        fistp qword ptr [esp+10h]
        fild qword ptr [esp+10h]
        mov edx, dword ptr [esp+18h]
        mov eax, dword ptr [esp+10h]
        test eax, eax
        je check_hi
    do_adjust:
        fsubp st(1), st(0)
        test edx, edx
        jns pos_val
        fstp dword ptr [esp]
        mov ecx, dword ptr [esp]
        xor ecx, 80000000h
        add ecx, 7fffffffh
        adc eax, 0
        mov edx, dword ptr [esp+14h]
        adc edx, 0
        jmp done
    pos_val:
        fstp dword ptr [esp]
        mov ecx, dword ptr [esp]
        add ecx, 7fffffffh
        sbb eax, 0
        mov edx, dword ptr [esp+14h]
        sbb edx, 0
        jmp done
    check_hi:
        mov edx, dword ptr [esp+14h]
        test edx, 7fffffffh
        jne do_adjust
        fstp dword ptr [esp+18h]
        fstp dword ptr [esp+18h]
    done:
        leave
        ret
    }
}
