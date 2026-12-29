/* 6 functions from 0x1103DDE0 to 0x1103E186, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void __stdcall func_1103E02A(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_1103E6A8(...);
  int func_1103E04D(...);
  if (param_2 == 1) {
    func_1103E6A8();
  }
  func_1103E04D(param_1,param_2,param_3);
  return;
}

void func_1103E175(void) {
    extern int D_11075030;
    D_11075030 = -1;
}

extern "C" void* (__cdecl* _imp___malloc_crt)(unsigned int);
extern "C" void (__cdecl* _imp__free)(void*);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern "C" void* (__stdcall* _imp__DecodePointer)(void*);
extern "C" void* D_11079398;
extern "C" void* D_11079388;
extern "C" int D_1107903C;
extern "C" int D_11079368;
extern "C" int D_11079378;
extern "C" int D_1107937C;
extern "C" int D_1103E76A;
extern "C" int D_1104B000, D_1104B21C, D_1104B320, D_1104B62C;
extern "C" void __cdecl func_1103E74A(void);
extern "C" void __cdecl func_1103DD91(void*);
extern "C" void __cdecl func_1103E796(void);
extern "C" void __cdecl func_1103E55A(int);
extern "C" int __cdecl func_1103E790(void*, void*);
extern "C" void __cdecl func_1103E78A(void*, void*);
extern "C" int __cdecl func_1103E5B0(void*);

extern "C" __declspec(naked) int __cdecl func_1103DDE0(void) {
    __asm {
        push esi
        push 0x80
        call dword ptr [_imp___malloc_crt]
        pop ecx
        mov esi, eax
        push esi
        call dword ptr [_imp__EncodePointer]
        mov dword ptr D_11079398, eax
        mov dword ptr D_11079388, eax
        test esi, esi
        jne ok_alloc
        xor eax, eax
        inc eax
        pop esi
        ret
    ok_alloc:
        and dword ptr [esi], 0
        call func_1103E74A
        push offset D_1103E76A
        call func_1103DD91
        mov dword ptr [esp], offset func_1103E796
        call func_1103DD91
        pop ecx
        xor eax, eax
        pop esi
        ret
        mov eax, fs:[0x18]
        ret
    }
}

extern "C" __declspec(naked) int __stdcall func_1103DE33(void*, unsigned int, void*) {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        push ecx
        cmp dword ptr [ebp+0xc], 0
        push ebx
        push esi
        push edi
        jne not_detach
        mov eax, dword ptr D_1107903C
        test eax, eax
        jle ret_zero
        dec eax
        mov ebx, offset D_11079368
        mov dword ptr D_1107903C, eax
        xor edi, edi
        mov eax, fs:[0x18]
        mov dword ptr [ebp-0x4], edi
        mov edx, dword ptr [eax+0x4]
        jmp lock_try1
    lock_spin1:
        cmp eax, edx
        je lock_owned1
    lock_try1:
        xor eax, eax
        mov ecx, edx
        lock cmpxchg dword ptr [ebx], ecx
        test eax, eax
        jne lock_spin1
        jmp lock_done1
    lock_owned1:
        mov dword ptr [ebp-0x4], 1
    lock_done1:
        cmp dword ptr D_11079378, 2
        je term_atexit
        push 0x1f
        call func_1103E55A
        pop ecx
        jmp ret_one
    term_atexit:
        push dword ptr D_11079398
        call dword ptr [_imp__DecodePointer]
        mov esi, eax
        mov dword ptr [ebp+0x10], esi
        test esi, esi
        je clear_init
        push dword ptr D_11079388
        call dword ptr [_imp__DecodePointer]
        mov ebx, eax
        mov dword ptr [ebp+0xc], esi
        mov dword ptr [ebp+0x8], ebx
    atexit_loop:
        sub ebx, 4
        cmp ebx, esi
        jb atexit_done
        cmp dword ptr [ebx], edi
        je atexit_loop
        push edi
        call dword ptr [_imp__EncodePointer]
        cmp dword ptr [ebx], eax
        je atexit_loop
        push dword ptr [ebx]
        call dword ptr [_imp__DecodePointer]
        push edi
        mov esi, eax
        call dword ptr [_imp__EncodePointer]
        mov dword ptr [ebx], eax
        call esi
        push dword ptr D_11079398
        mov esi, dword ptr [_imp__DecodePointer]
        call esi
        push dword ptr D_11079388
        mov dword ptr [ebp-0x8], eax
        call esi
        mov ecx, dword ptr [ebp-0x8]
        cmp dword ptr [ebp+0xc], ecx
        jne reload_ptrs
        mov esi, dword ptr [ebp+0x10]
        cmp dword ptr [ebp+0x8], eax
        je atexit_loop
    reload_ptrs:
        mov esi, ecx
        mov dword ptr [ebp+0xc], ecx
        mov dword ptr [ebp+0x10], esi
        mov ebx, eax
        mov dword ptr [ebp+0x8], eax
        jmp atexit_loop
    atexit_done:
        cmp esi, 0xffffffff
        je skip_free
        push esi
        call dword ptr [_imp__free]
        pop ecx
    skip_free:
        push edi
        call dword ptr [_imp__EncodePointer]
        mov dword ptr D_11079388, eax
        mov ebx, offset D_11079368
        mov dword ptr D_11079398, eax
    clear_init:
        mov dword ptr D_11079378, edi
        cmp dword ptr [ebp-0x4], edi
        jne ret_one
        xor eax, eax
        xchg dword ptr [ebx], eax
        jmp ret_one
    ret_zero:
        xor eax, eax
        jmp epilog
    not_detach:
        cmp dword ptr [ebp+0xc], 1
        jne ret_one
        mov eax, fs:[0x18]
        xor edi, edi
        mov esi, edi
        mov ebx, offset D_11079368
        mov edx, dword ptr [eax+0x4]
        jmp lock_try2
    lock_spin2:
        cmp eax, edx
        je lock_owned2
    lock_try2:
        xor eax, eax
        mov ecx, edx
        lock cmpxchg dword ptr [ebx], ecx
        test eax, eax
        jne lock_spin2
        jmp lock_done2
    lock_owned2:
        xor esi, esi
        inc esi
    lock_done2:
        cmp dword ptr D_11079378, edi
        push 2
        pop edi
        je do_initterm
        push 0x1f
        call func_1103E55A
        jmp unlock_attach
    do_initterm:
        push offset D_1104B62C
        push offset D_1104B320
        mov dword ptr D_11079378, 1
        call func_1103E790
        pop ecx
        pop ecx
        test eax, eax
        jne ret_zero
        push offset D_1104B21C
        push offset D_1104B000
        call func_1103E78A
        pop ecx
        mov dword ptr D_11079378, edi
    unlock_attach:
        pop ecx
        test esi, esi
        jne call_pfn
        xor eax, eax
        xchg dword ptr [ebx], eax
    call_pfn:
        cmp dword ptr D_1107937C, 0
        je inc_cnt
        push offset D_1107937C
        call func_1103E5B0
        pop ecx
        test eax, eax
        je inc_cnt
        push dword ptr [ebp+0x10]
        push edi
        push dword ptr [ebp+0x8]
        call dword ptr D_1107937C
    inc_cnt:
        inc dword ptr D_1107903C
    ret_one:
        xor eax, eax
        inc eax
    epilog:
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret 0xc
    }
}
