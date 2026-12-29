/* 13 functions from 0x107476F0 to 0x10747AB4, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("", off)
extern "C" __declspec(noreturn) void __cdecl func_107478B0(int);
void func_107478A4(void) {
    func_107478B0(8);
}
#pragma optimize("", on)

extern "C" int D_1075104C;
extern "C" int D_10751050;
extern "C" void __fastcall func_10747188(int);
extern "C" int __cdecl func_10747D42(int*, void (__fastcall*)(int), int, int, int, int);
int func_10747749(int a0, int a1, int a2, int a3) {
  return func_10747D42(&D_1075104C, func_10747188, a0, a1, a2, a3);
}

extern "C" int (__stdcall* _imp__IsDebuggerPresent)(void);
extern "C" int D_1075229C;
extern "C" void __cdecl func_10747D48(int);
extern "C" void __cdecl func_10747D4E(unsigned int);
extern "C" void __cdecl func_10747D54(unsigned int);
#pragma optimize("gs", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_1074776C(unsigned int code)
{
  D_1075229C = _imp__IsDebuggerPresent();
  func_10747D48(1);
  func_10747D4E(code);
  if (!D_1075229C) {
    func_10747D48(1);
  }
  func_10747D54(0xc0000409u);
}
#pragma optimize("", on)

extern "C" int __stdcall func_10747D72(int);
extern "C" int D_1074E1B0;
extern "C" int D_10751F80, D_10751F84, D_10751F8C, D_10751F90, D_10751F94, D_10751F98, D_10751FD0;
extern "C" int D_1075205C, D_10752060, D_10752064, D_10752068, D_1075206C, D_10752070, D_10752074, D_10752078, D_1075207C, D_10752080, D_10752084, D_10752088, D_1075208C, D_10752090, D_10752094, D_10752098;

extern "C" __declspec(noreturn) __declspec(naked) void __cdecl func_107478B0(int code) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x31c
        push 0x17
        call func_10747D72
        test eax, eax
        je short no_ff
        mov ecx, dword ptr [ebp+8]
        int 0x29
    no_ff:
        mov dword ptr [D_10752080], eax
        mov dword ptr [D_1075207C], ecx
        mov dword ptr [D_10752078], edx
        mov dword ptr [D_10752074], ebx
        mov dword ptr [D_10752070], esi
        mov dword ptr [D_1075206C], edi
        mov word ptr [D_10752098], ss
        mov word ptr [D_1075208C], cs
        mov word ptr [D_10752068], ds
        mov word ptr [D_10752064], es
        mov word ptr [D_10752060], fs
        mov word ptr [D_1075205C], gs
        pushfd
        pop dword ptr [D_10752090]
        mov eax, dword ptr [ebp+0]
        mov dword ptr [D_10752084], eax
        mov eax, dword ptr [ebp+4]
        mov dword ptr [D_10752088], eax
        lea eax, [ebp+8]
        mov dword ptr [D_10752094], eax
        mov eax, dword ptr [ebp-0x31c]
        mov eax, dword ptr [D_10752088]
        mov dword ptr [D_10751F8C], eax
        mov dword ptr [D_10751F80], 0xc0000409
        mov dword ptr [D_10751F84], 1
        mov dword ptr [D_10751F90], 1
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr [ebp+8]
        mov dword ptr [eax+D_10751F94], ecx
        push offset D_1074E1B0
        call func_1074776C
        mov esp, ebp
        pop ebp
        ret
    }
}

extern "C" __declspec(naked) void __cdecl func_107477A9(void) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x324
        push 0x17
        call func_10747D72
        test eax, eax
        je short no_ff
        push 2
        pop ecx
        int 0x29
    no_ff:
        mov dword ptr [D_10752080], eax
        mov dword ptr [D_1075207C], ecx
        mov dword ptr [D_10752078], edx
        mov dword ptr [D_10752074], ebx
        mov dword ptr [D_10752070], esi
        mov dword ptr [D_1075206C], edi
        mov word ptr [D_10752098], ss
        mov word ptr [D_1075208C], cs
        mov word ptr [D_10752068], ds
        mov word ptr [D_10752064], es
        mov word ptr [D_10752060], fs
        mov word ptr [D_1075205C], gs
        pushfd
        pop dword ptr [D_10752090]
        mov eax, dword ptr [ebp+0]
        mov dword ptr [D_10752084], eax
        mov eax, dword ptr [ebp+4]
        mov dword ptr [D_10752088], eax
        lea eax, [ebp+8]
        mov dword ptr [D_10752094], eax
        mov eax, dword ptr [ebp-0x324]
        mov dword ptr [D_10751FD0], 0x10001
        mov eax, dword ptr [D_10752088]
        mov dword ptr [D_10751F8C], eax
        mov dword ptr [D_10751F80], 0xc0000409
        mov dword ptr [D_10751F84], 1
        mov dword ptr [D_10751F90], 1
        push 4
        pop eax
        imul eax, eax, 0
        mov dword ptr [eax+D_10751F94], 2
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr [D_1075104C]
        mov dword ptr [ebp+eax-8], ecx
        push 4
        pop eax
        shl eax, 0
        mov ecx, dword ptr [D_10751050]
        mov dword ptr [ebp+eax-8], ecx
        push offset D_1074E1B0
        call func_1074776C
        mov esp, ebp
        pop ebp
        ret
    }
}

extern "C" __declspec(naked) void __cdecl func_10747980(int code, unsigned int count, const unsigned int* args) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x320
        push 0x17
        call func_10747D72
        test eax, eax
        je short no_ff
        mov ecx, dword ptr [ebp+8]
        int 0x29
    no_ff:
        mov dword ptr [D_10752080], eax
        mov dword ptr [D_1075207C], ecx
        mov dword ptr [D_10752078], edx
        mov dword ptr [D_10752074], ebx
        mov dword ptr [D_10752070], esi
        mov dword ptr [D_1075206C], edi
        mov word ptr [D_10752098], ss
        mov word ptr [D_1075208C], cs
        mov word ptr [D_10752068], ds
        mov word ptr [D_10752064], es
        mov word ptr [D_10752060], fs
        mov word ptr [D_1075205C], gs
        pushfd
        pop dword ptr [D_10752090]
        mov eax, dword ptr [ebp+0]
        mov dword ptr [D_10752084], eax
        mov eax, dword ptr [ebp+4]
        mov dword ptr [D_10752088], eax
        lea eax, [ebp+8]
        mov dword ptr [D_10752094], eax
        mov eax, dword ptr [ebp-0x320]
        mov eax, dword ptr [D_10752088]
        mov dword ptr [D_10751F8C], eax
        mov dword ptr [D_10751F80], 0xc0000409
        mov dword ptr [D_10751F84], 1
        cmp dword ptr [ebp+0xc], 0
        jbe short skip_zero
        cmp dword ptr [ebp+0x10], 0
        jne short skip_zero
        and dword ptr [ebp+0xc], 0
    skip_zero:
        cmp dword ptr [ebp+0xc], 0xe
        jbe short skip_clamp
        mov eax, dword ptr [ebp+0xc]
        dec eax
        mov dword ptr [ebp+0xc], eax
    skip_clamp:
        mov eax, dword ptr [ebp+0xc]
        inc eax
        mov dword ptr [D_10751F90], eax
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr [ebp+8]
        mov dword ptr [eax+D_10751F94], ecx
        and dword ptr [ebp-4], 0
        jmp short loop_cond
    loop_inc:
        mov eax, dword ptr [ebp-4]
        inc eax
        mov dword ptr [ebp-4], eax
    loop_cond:
        mov eax, dword ptr [ebp-4]
        cmp eax, dword ptr [ebp+0xc]
        jae short loop_done
        mov eax, dword ptr [ebp-4]
        mov ecx, dword ptr [ebp-4]
        mov edx, dword ptr [ebp+0x10]
        mov ecx, dword ptr [edx+ecx*4]
        mov dword ptr [eax*4+D_10751F98], ecx
        jmp short loop_inc
    loop_done:
        push offset D_1074E1B0
        call func_1074776C
        mov esp, ebp
        pop ebp
        ret
    }
}

extern "C" {
    void (__cdecl* _imp___lock)(int);
    void (__cdecl* _imp___unlock)(int);
    void* (__cdecl* _imp___calloc_crt)(unsigned int, unsigned int);
    void* (__cdecl* _imp____dllonexit)(void*, void*, void*);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_10747A9C(int a) { _imp___lock(a); }
    void __cdecl func_10747AA2(int a) { _imp___unlock(a); }
    void* __cdecl func_10747AA8(unsigned int n, unsigned int s) { return _imp___calloc_crt(n, s); }
    void* __cdecl func_10747AAE(void* a, void* b, void* c) { return _imp____dllonexit(a, b, c); }
}
#pragma optimize("", on)


extern "C" __declspec(naked) void func_10747735() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        mov dword ptr fs:[0],ecx
        pop ecx
        pop edi
        pop edi
        pop esi
        pop ebx
        mov esp,ebp
        pop ebp
        push ecx
        ret
    }
}
