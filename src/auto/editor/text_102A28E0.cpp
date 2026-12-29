/* 12 functions from 0x102A28E0 to 0x102A2B05, found by Ghidra. */
#include "common.h"

extern "C" int D_1030A120;
extern "C" void __fastcall func_102A1B3E(int);
extern "C" int __cdecl func_102A2D62(int*, void (__fastcall*)(int), int, int, int, int);
int func_102A2939(int a0, int a1, int a2, int a3) {
  return func_102A2D62(&D_1030A120, func_102A1B3E, a0, a1, a2, a3);
}

extern "C" int D_10347054;
extern "C" int D_1030A130;
extern "C" int D_10347058;
extern "C" int __fastcall func_102A2D80(int);

extern "C" __declspec(naked) int __cdecl func_102A298C(void) {
    __asm {
        push ebp
        mov ebp, esp
        and dword ptr D_10347054, 0
        sub esp, 0x1c
        push ebx
        xor ebx, ebx
        inc ebx
        or dword ptr D_1030A130, ebx
        push 0xa
        call func_102A2D80
        test eax, eax
        je done_zero
        xor ecx, ecx
        mov dword ptr D_10347054, ebx
        xor eax, eax
        cpuid
        push esi
        mov esi, dword ptr D_1030A130
        push edi
        lea edi, [ebp-0x1c]
        or esi, 2
        mov dword ptr [edi], eax
        mov dword ptr [edi+4], ebx
        mov dword ptr [edi+8], ecx
        mov dword ptr [edi+0xc], edx
        mov eax, dword ptr [ebp-0x1c]
        mov ecx, dword ptr [ebp-0x10]
        mov dword ptr [ebp-0xc], eax
        xor ecx, 0x49656e69
        mov eax, dword ptr [ebp-0x14]
        xor eax, 0x6c65746e
        mov dword ptr D_1030A130, esi
        or ecx, eax
        mov eax, dword ptr [ebp-0x18]
        xor eax, 0x756e6547
        or ecx, eax
        neg ecx
        push 1
        sbb cl, cl
        pop eax
        inc cl
        push 0
        pop ecx
        cpuid
        mov dword ptr [edi], eax
        mov dword ptr [edi+4], ebx
        mov dword ptr [edi+8], ecx
        mov dword ptr [edi+0xc], edx
        mov ecx, dword ptr [ebp-0x14]
        mov dword ptr [ebp-0x8], ecx
        je not_intel
        mov eax, dword ptr [ebp-0x1c]
        and eax, 0xfff3ff0
        cmp eax, 0x106c0
        je is_atom
        cmp eax, 0x20660
        je is_atom
        cmp eax, 0x20670
        je is_atom
        cmp eax, 0x30650
        je is_atom
        cmp eax, 0x30660
        je is_atom
        cmp eax, 0x30670
        jne not_intel
    is_atom:
        mov edi, dword ptr D_10347058
        or edi, 1
        mov dword ptr D_10347058, edi
        jmp check_leaf7
    not_intel:
        mov edi, dword ptr D_10347058
    check_leaf7:
        cmp dword ptr [ebp-0xc], 7
        jl no_leaf7
        push 7
        xor ecx, ecx
        lea esi, [ebp-0x1c]
        pop eax
        cpuid
        mov dword ptr [esi], eax
        mov eax, esi
        mov esi, dword ptr D_1030A130
        mov dword ptr [eax+4], ebx
        mov dword ptr [eax+8], ecx
        mov ecx, dword ptr [ebp-0x8]
        mov dword ptr [eax+0xc], edx
        mov eax, dword ptr [ebp-0x18]
        test eax, 0x200
        je check_sse42
        or edi, 2
        mov dword ptr D_10347058, edi
        jmp check_sse42
    no_leaf7:
        xor eax, eax
    check_sse42:
        test ecx, 0x100000
        je done_pop
        or esi, 4
        mov dword ptr D_10347054, 2
        mov dword ptr D_1030A130, esi
        test ecx, 0x8000000
        je done_pop
        test ecx, 0x10000000
        je done_pop
        or esi, 8
        mov dword ptr D_10347054, 3
        mov dword ptr D_1030A130, esi
        test al, 0x20
        je done_pop
        or esi, 0x20
        mov dword ptr D_10347054, 5
        mov dword ptr D_1030A130, esi
    done_pop:
        pop edi
        pop esi
    done_zero:
        xor eax, eax
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    }
}

extern "C" {
    __declspec(dllimport) void __cdecl _lock(int);
    __declspec(dllimport) void __cdecl _unlock(int);
    __declspec(dllimport) void* __cdecl _calloc_crt(unsigned int, unsigned int);
    __declspec(dllimport) void* __cdecl __dllonexit(void*, void*, void*);
    __declspec(dllimport) void __cdecl _crt_debugger_hook(int);
    __declspec(dllimport) int __cdecl __crtUnhandledException(void*);
    __declspec(dllimport) void __cdecl __crtTerminateProcess(unsigned int);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_102A2962(int a) { _lock(a); }
    void __cdecl func_102A2968(int a) { _unlock(a); }
    void* __cdecl func_102A296E(unsigned int n, unsigned int s) { return _calloc_crt(n, s); }
    void* __cdecl func_102A2974(void* a, void* b, void* c) { return __dllonexit(a, b, c); }
    void __cdecl func_102A297A(int a) { _crt_debugger_hook(a); }
    int __cdecl func_102A2980(void* a) { return __crtUnhandledException(a); }
    void __cdecl func_102A2986(unsigned int a) { __crtTerminateProcess(a); }
}
#pragma optimize("", on)
