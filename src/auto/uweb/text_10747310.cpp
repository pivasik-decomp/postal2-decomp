/* 8 functions from 0x10747310 to 0x107476E2, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void __stdcall func_10747586(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_10747C48(...);
  int func_107475A9(...);
  if (param_2 == 1) {
    func_10747C48();
  }
  func_107475A9(param_1,param_2,param_3);
  return;
}

void func_107476D1(void) {
    extern int D_10751060;
    D_10751060 = -1;
}

extern "C" void __cdecl func_10747AC0(void);

__declspec(naked) void func_10747310(void) {
    __asm {
        push ecx
        lea ecx, [esp+8]
        sub ecx, eax
        and ecx, 0xf
        add eax, ecx
        sbb ecx, ecx
        or eax, ecx
        pop ecx
        jmp func_10747AC0
    }
}

__declspec(naked) void func_10747326(void) {
    __asm {
        push ecx
        lea ecx, [esp+8]
        sub ecx, eax
        and ecx, 0x7
        add eax, ecx
        sbb ecx, ecx
        or eax, ecx
        pop ecx
        jmp func_10747AC0
    }
}

extern "C" void* (__cdecl* _imp___malloc_crt)(unsigned int);
extern "C" void (__cdecl* _imp__free)(void*);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern "C" void* (__stdcall* _imp__DecodePointer)(void*);
extern "C" void* D_107522D8;
extern "C" void* D_107522C8;
extern "C" int D_10751F78;
extern "C" int D_107522A8;
extern "C" int D_107522B8;
extern "C" int D_107522BC;
extern "C" int D_10747D0A;
extern "C" int D_1074D000, D_1074D248, D_1074D34C, D_1074D658;
extern "C" void __cdecl func_10747CEA(void);
extern "C" void __cdecl func_107472DD(void*);
extern "C" void __cdecl func_10747D36(void);
extern "C" void __cdecl func_10747AF2(int);
extern "C" int __cdecl func_10747D30(void*, void*);
extern "C" void __cdecl func_10747D2A(void*, void*);
extern "C" int __cdecl func_10747B50(void*);

extern "C" __declspec(naked) int __cdecl func_1074733C(void) {
    __asm {
        push esi
        push 0x80
        call dword ptr [_imp___malloc_crt]
        pop ecx
        mov esi, eax
        push esi
        call dword ptr [_imp__EncodePointer]
        mov dword ptr D_107522D8, eax
        mov dword ptr D_107522C8, eax
        test esi, esi
        jne ok_alloc
        xor eax, eax
        inc eax
        pop esi
        ret
    ok_alloc:
        and dword ptr [esi], 0
        call func_10747CEA
        push offset D_10747D0A
        call func_107472DD
        mov dword ptr [esp], offset func_10747D36
        call func_107472DD
        pop ecx
        xor eax, eax
        pop esi
        ret
        mov eax, fs:[0x18]
        ret
    }
}

extern "C" __declspec(naked) int __stdcall func_1074738F(void*, unsigned int, void*) {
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
        mov eax, dword ptr D_10751F78
        test eax, eax
        jle ret_zero
        dec eax
        mov ebx, offset D_107522A8
        mov dword ptr D_10751F78, eax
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
        cmp dword ptr D_107522B8, 2
        je term_atexit
        push 0x1f
        call func_10747AF2
        pop ecx
        jmp ret_one
    term_atexit:
        push dword ptr D_107522D8
        call dword ptr [_imp__DecodePointer]
        mov esi, eax
        mov dword ptr [ebp+0x10], esi
        test esi, esi
        je clear_init
        push dword ptr D_107522C8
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
        push dword ptr D_107522D8
        mov esi, dword ptr [_imp__DecodePointer]
        call esi
        push dword ptr D_107522C8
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
        mov dword ptr D_107522C8, eax
        mov ebx, offset D_107522A8
        mov dword ptr D_107522D8, eax
    clear_init:
        mov dword ptr D_107522B8, edi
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
        mov ebx, offset D_107522A8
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
        cmp dword ptr D_107522B8, edi
        push 2
        pop edi
        je do_initterm
        push 0x1f
        call func_10747AF2
        jmp unlock_attach
    do_initterm:
        push offset D_1074D658
        push offset D_1074D34C
        mov dword ptr D_107522B8, 1
        call func_10747D30
        pop ecx
        pop ecx
        test eax, eax
        jne ret_zero
        push offset D_1074D248
        push offset D_1074D000
        call func_10747D2A
        pop ecx
        mov dword ptr D_107522B8, edi
    unlock_attach:
        pop ecx
        test esi, esi
        jne call_pfn
        xor eax, eax
        xchg dword ptr [ebx], eax
    call_pfn:
        cmp dword ptr D_107522BC, 0
        je inc_cnt
        push offset D_107522BC
        call func_10747B50
        pop ecx
        test eax, eax
        je inc_cnt
        push dword ptr [ebp+0x10]
        push edi
        push dword ptr [ebp+0x8]
        call dword ptr D_107522BC
    inc_cnt:
        inc dword ptr D_10751F78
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
