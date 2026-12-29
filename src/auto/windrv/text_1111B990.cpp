/* 6 functions from 0x1111B990 to 0x1111BD3C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void __stdcall func_1111BBE0(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_1111C298(...);
  int func_1111BC03(...);
  if (param_2 == 1) {
    func_1111C298();
  }
  func_1111BC03(param_1,param_2,param_3);
  return;
}

extern "C" void func_1111BD2B(void) {
    extern int D_1115B020;
    D_1115B020 = -1;
}


extern "C" int D_1115C114;
extern "C" int D_1115C440;
extern "C" int D_1115C450;
extern "C" int D_1115C454;
extern "C" void* D_1115C470;
extern "C" void* D_1115C460;
extern "C" int D_11121620, D_11121314, D_11121210, D_11121000;
extern "C" void __cdecl func_1111C14A(int);
extern "C" int __cdecl func_1111C380(void*, void*);
extern "C" void __cdecl func_1111C37A(void*, void*);
extern "C" int __cdecl func_1111C1A0(void*);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern "C" void* (__stdcall* _imp__DecodePointer)(void*);
extern "C" void (__cdecl* _imp__free)(void*);
extern "C" void* (__cdecl* _imp___malloc_crt)(unsigned int);
extern "C" __declspec(naked) int __stdcall func_1111B9E9(void*, unsigned int, void*) {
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
        mov eax, dword ptr D_1115C114
        test eax, eax
        jle ret_zero
        dec eax
        mov ebx, offset D_1115C440
        mov dword ptr D_1115C114, eax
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
        cmp dword ptr D_1115C450, 2
        je term_atexit
        push 0x1f
        call func_1111C14A
        pop ecx
        jmp ret_one
    term_atexit:
        push dword ptr D_1115C470
        call dword ptr [_imp__DecodePointer]
        mov esi, eax
        mov dword ptr [ebp+0x10], esi
        test esi, esi
        je clear_init
        push dword ptr D_1115C460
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
        push dword ptr D_1115C470
        mov esi, dword ptr [_imp__DecodePointer]
        call esi
        push dword ptr D_1115C460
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
        mov dword ptr D_1115C460, eax
        mov ebx, offset D_1115C440
        mov dword ptr D_1115C470, eax
    clear_init:
        mov dword ptr D_1115C450, edi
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
        mov ebx, offset D_1115C440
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
        cmp dword ptr D_1115C450, edi
        push 2
        pop edi
        je do_initterm
        push 0x1f
        call func_1111C14A
        jmp unlock_attach
    do_initterm:
        push offset D_11121620
        push offset D_11121314
        mov dword ptr D_1115C450, 1
        call func_1111C380
        pop ecx
        pop ecx
        test eax, eax
        jne ret_zero
        push offset D_11121210
        push offset D_11121000
        call func_1111C37A
        pop ecx
        mov dword ptr D_1115C450, edi
    unlock_attach:
        pop ecx
        test esi, esi
        jne call_pfn
        xor eax, eax
        xchg dword ptr [ebx], eax
    call_pfn:
        cmp dword ptr D_1115C454, 0
        je inc_cnt
        push offset D_1115C454
        call func_1111C1A0
        pop ecx
        test eax, eax
        je inc_cnt
        push dword ptr [ebp+0x10]
        push edi
        push dword ptr [ebp+0x8]
        call dword ptr D_1115C454
    inc_cnt:
        inc dword ptr D_1115C114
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

extern "C" void __cdecl func_1111C33A(void);
extern "C" void __cdecl func_1111B8F7(void*);
extern "C" void __cdecl func_1111C386(void);
extern "C" int D_1111C35A;
extern "C" __declspec(naked) int __cdecl func_1111B996(void) {
    __asm {
        push esi
        push 0x80
        call dword ptr [_imp___malloc_crt]
        pop ecx
        mov esi, eax
        push esi
        call dword ptr [_imp__EncodePointer]
        mov dword ptr D_1115C470, eax
        mov dword ptr D_1115C460, eax
        test esi, esi
        jne ok_alloc
        xor eax, eax
        inc eax
        pop esi
        ret
    ok_alloc:
        and dword ptr [esi], 0
        call func_1111C33A
        push offset D_1111C35A
        call func_1111B8F7
        mov dword ptr [esp], offset func_1111C386
        call func_1111B8F7
        pop ecx
        xor eax, eax
        pop esi
        ret
        mov eax, fs:[0x18]
        ret
    }
}

// Batch 22 Stream 1 (1c): 6B ff 25 import thunks
extern "C" {
    extern unsigned int (__cdecl* const _imp__wcslen)(const wchar_t*);
}
#pragma optimize("y", on)
extern "C" {
    unsigned int __cdecl func_1111BD36(const wchar_t* s) { return _imp__wcslen(s); }
}
#pragma optimize("", on)
