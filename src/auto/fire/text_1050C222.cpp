/* 62 functions from 0x1050C222 to 0x1050C909, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_1050C4E5(void) {
    int func_1050C992(...);
    func_1050C992(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_1050C4EE(int x) {
    int func_1050C445(int);
    return (func_1050C445(x) != 0) - 1;
}

#pragma optimize("y",off)
void __stdcall func_1050C7B3(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_1050CC31(...);
  int func_1050C7D6(...);
  if (param_2 == 1) {
    func_1050CC31();
  }
  func_1050C7D6(param_1,param_2,param_3);
  return;
}
#pragma optimize("",on)

#pragma optimize("", on)

void func_1050C8FE(void) {
    extern int D_10514030;
    D_10514030 = -1;
}

extern "C" int* (__cdecl* _imp___calloc_crt)(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern "C" void* D_10516DE8;
extern "C" void* D_10516DE4;
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_1050C409() {
 if (D_10516DE8) return 0;
 int* table=_imp___calloc_crt(32,4);
 D_10516DE4=D_10516DE8=_imp__EncodePointer(table);
 if (!table) return 24;
 *table=0;
 return 0;
}
#pragma optimize("",on)

extern "C" int* (__cdecl* _imp___malloc_crt)(unsigned int);
extern "C" void func_1050CCCD();
extern "C" void func_1050CD1A();
extern "C" void func_1050CCED();
#pragma optimize("s",on)
#pragma optimize("y",on)
int func_1050C570() {
 int* t=_imp___malloc_crt(128);
 D_10516DE4=D_10516DE8=_imp__EncodePointer(t);
 if(!t) return 1;
 *t=0;
 func_1050CCCD();
 func_1050C4EE(reinterpret_cast<int>(func_1050CCED));
 func_1050C4EE(reinterpret_cast<int>(func_1050CD1A));
 return 0;
}
#pragma optimize("y",off)

extern "C" unsigned D_10514028;
extern "C" void func_1050C9DB(void);
extern "C" __declspec(naked) void __fastcall func_1050C503(unsigned cookie) {
    __asm {
        cmp ecx, dword ptr [D_10514028]
        jne short fail
        rep ret
    fail:
        jmp func_1050C9DB
    }
}


extern "C" int D_10516AAC;
extern "C" int D_10516DD8;
extern "C" int D_10516DDC;
extern "C" int D_10516DE0;
extern "C" void* D_10516DE8;
extern "C" void* D_10516DE4;
extern "C" int D_1050E220, D_1050E214, D_1050E210, D_1050E1F0;
extern "C" void __cdecl func_1050CAE2(int);
extern "C" int __cdecl func_1050CD14(void*, void*);
extern "C" void __cdecl func_1050CD0E(void*, void*);
extern "C" int __cdecl func_1050CB40(void*);
extern "C" void* (__stdcall* _imp__DecodePointer)(void*);
extern "C" void (__cdecl* _imp__free)(void*);
extern "C" __declspec(naked) int __stdcall func_1050C5BC(void*, unsigned int, void*) {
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
        mov eax, dword ptr D_10516AAC
        test eax, eax
        jle ret_zero
        dec eax
        mov ebx, offset D_10516DD8
        mov dword ptr D_10516AAC, eax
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
        cmp dword ptr D_10516DDC, 2
        je term_atexit
        push 0x1f
        call func_1050CAE2
        pop ecx
        jmp ret_one
    term_atexit:
        push dword ptr D_10516DE8
        call dword ptr [_imp__DecodePointer]
        mov esi, eax
        mov dword ptr [ebp+0x10], esi
        test esi, esi
        je clear_init
        push dword ptr D_10516DE4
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
        push dword ptr D_10516DE8
        mov esi, dword ptr [_imp__DecodePointer]
        call esi
        push dword ptr D_10516DE4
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
        mov dword ptr D_10516DE4, eax
        mov ebx, offset D_10516DD8
        mov dword ptr D_10516DE8, eax
    clear_init:
        mov dword ptr D_10516DDC, edi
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
        mov ebx, offset D_10516DD8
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
        cmp dword ptr D_10516DDC, edi
        push 2
        pop edi
        je do_initterm
        push 0x1f
        call func_1050CAE2
        jmp unlock_attach
    do_initterm:
        push offset D_1050E220
        push offset D_1050E214
        mov dword ptr D_10516DDC, 1
        call func_1050CD14
        pop ecx
        pop ecx
        test eax, eax
        jne ret_zero
        push offset D_1050E210
        push offset D_1050E1F0
        call func_1050CD0E
        pop ecx
        mov dword ptr D_10516DDC, edi
    unlock_attach:
        pop ecx
        test esi, esi
        jne call_pfn
        xor eax, eax
        xchg dword ptr [ebx], eax
    call_pfn:
        cmp dword ptr D_10516DE0, 0
        je inc_cnt
        push offset D_10516DE0
        call func_1050CB40
        pop ecx
        test eax, eax
        je inc_cnt
        push dword ptr [ebp+0x10]
        push edi
        push dword ptr [ebp+0x8]
        call dword ptr D_10516DE0
    inc_cnt:
        inc dword ptr D_10516AAC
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

// Batch 22 Stream 1: 6B ff 25 import thunks
extern "C" {
    __declspec(dllimport) void __cdecl __CxxFrameHandler3(void);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_1050C518(void) { __CxxFrameHandler3(); }
}
#pragma optimize("", on)

// Batch 22 Stream 1 (stdcall+purecall): 6B ff 25 import thunks
extern "C" {
    extern void (__stdcall* const _imp___CxxThrowException)(int, int);
}
#pragma optimize("y", on)
extern "C" {
    void __stdcall func_1050C512(int a0, int a1) { _imp___CxxThrowException(a0, a1); }
}
#pragma optimize("", on)
