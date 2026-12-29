/* 6 functions from 0x107193CC to 0x1071977E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void __stdcall func_10719622(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_10719988(...);
  int func_10719645(...);
  if (param_2 == 1) {
    func_10719988();
  }
  func_10719645(param_1,param_2,param_3);
  return;
}

extern "C" void func_1071976D(void) {
    extern int D_1072F0C0;
    D_1072F0C0 = -1;
}


extern "C" int D_10733750;
extern "C" int D_1073375C;
extern "C" int D_1073376C;
extern "C" int D_10733770;
extern "C" void* D_1073378C;
extern "C" void* D_1073377C;
extern "C" int D_107206BC, D_107203B0, D_107202AC, D_10720000;
extern "C" void __cdecl func_10719832(int);
extern "C" int __cdecl func_10719A70(void*, void*);
extern "C" void __cdecl func_10719A6A(void*, void*);
extern "C" int __cdecl func_10719890(void*);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern "C" void* (__stdcall* _imp__DecodePointer)(void*);
extern "C" void (__cdecl* _imp__free)(void*);
extern "C" void* (__cdecl* _imp___malloc_crt)(unsigned int);
extern "C" __declspec(naked) int __stdcall func_1071942B(void*, unsigned int, void*) {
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
        mov eax, dword ptr D_10733750
        test eax, eax
        jle ret_zero
        dec eax
        mov ebx, offset D_1073375C
        mov dword ptr D_10733750, eax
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
        cmp dword ptr D_1073376C, 2
        je term_atexit
        push 0x1f
        call func_10719832
        pop ecx
        jmp ret_one
    term_atexit:
        push dword ptr D_1073378C
        call dword ptr [_imp__DecodePointer]
        mov esi, eax
        mov dword ptr [ebp+0x10], esi
        test esi, esi
        je clear_init
        push dword ptr D_1073377C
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
        push dword ptr D_1073378C
        mov esi, dword ptr [_imp__DecodePointer]
        call esi
        push dword ptr D_1073377C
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
        mov dword ptr D_1073377C, eax
        mov ebx, offset D_1073375C
        mov dword ptr D_1073378C, eax
    clear_init:
        mov dword ptr D_1073376C, edi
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
        mov ebx, offset D_1073375C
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
        cmp dword ptr D_1073376C, edi
        push 2
        pop edi
        je do_initterm
        push 0x1f
        call func_10719832
        jmp unlock_attach
    do_initterm:
        push offset D_107206BC
        push offset D_107203B0
        mov dword ptr D_1073376C, 1
        call func_10719A70
        pop ecx
        pop ecx
        test eax, eax
        jne ret_zero
        push offset D_107202AC
        push offset D_10720000
        call func_10719A6A
        pop ecx
        mov dword ptr D_1073376C, edi
    unlock_attach:
        pop ecx
        test esi, esi
        jne call_pfn
        xor eax, eax
        xchg dword ptr [ebx], eax
    call_pfn:
        cmp dword ptr D_10733770, 0
        je inc_cnt
        push offset D_10733770
        call func_10719890
        pop ecx
        test eax, eax
        je inc_cnt
        push dword ptr [ebp+0x10]
        push edi
        push dword ptr [ebp+0x8]
        call dword ptr D_10733770
    inc_cnt:
        inc dword ptr D_10733750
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

extern "C" void __cdecl func_10719A2A(void);
extern "C" void __cdecl func_10718FD3(void*);
extern "C" void __cdecl func_10719A76(void);
extern "C" int D_10719A4A;
extern "C" __declspec(naked) int __cdecl func_107193D8(void) {
    __asm {
        push esi
        push 0x80
        call dword ptr [_imp___malloc_crt]
        pop ecx
        mov esi, eax
        push esi
        call dword ptr [_imp__EncodePointer]
        mov dword ptr D_1073378C, eax
        mov dword ptr D_1073377C, eax
        test esi, esi
        jne ok_alloc
        xor eax, eax
        inc eax
        pop esi
        ret
    ok_alloc:
        and dword ptr [esi], 0
        call func_10719A2A
        push offset D_10719A4A
        call func_10718FD3
        mov dword ptr [esp], offset func_10719A76
        call func_10718FD3
        pop ecx
        xor eax, eax
        pop esi
        ret
        mov eax, fs:[0x18]
        ret
    }
}
