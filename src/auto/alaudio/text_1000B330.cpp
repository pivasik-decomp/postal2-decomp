/* 107 functions from 0x1000B330 to 0x1000BBD5, found by Ghidra. */
#include "common.h"
#include "intrin.h"
#include "ghidra.h"

void func_1000B812(void) {
    int func_1000BDA0(...);
    func_1000BDA0(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_1000B81B(int x) {
    int func_1000B772(int);
    return (func_1000B772(x) != 0) - 1;
}

#pragma optimize("y",off)
void __stdcall func_1000BA7F(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_1000BF01(...);
  int func_1000BAA2(...);
  if (param_2 == 1) {
    func_1000BF01();
  }
  func_1000BAA2(param_1,param_2,param_3);
  return;
}
#pragma optimize("",on)

#pragma optimize("", on)

void func_1000BBCA(void) {
    extern int D_10015020;
    D_10015020 = -1;
}


unsigned __int64 __cdecl __rdtsc(void);
#pragma intrinsic(__rdtsc)
unsigned __int64 func_1000B3C0(void) {
    return __rdtsc();
}

extern "C" unsigned D_10015014;
extern "C" void func_1000BC99(void);
__declspec(naked) void __fastcall func_1000B6C7(unsigned value) {
    __asm {
        cmp ecx, dword ptr [D_10015014]
        jne short fail
        rep ret
    fail:
        jmp func_1000BC99
    }
}

#pragma optimize("y",off)
class FOutputDevice { public: __declspec(dllimport) void Logf(const wchar_t*,...); };
__declspec(dllimport) extern FOutputDevice* GLog;
extern int (*D_10015700)();
extern const wchar_t D_1000EE14[],D_1000EE54[],D_1000EE98[],D_1000EED8[],D_1000EF20[],D_1000EF60[];
int __fastcall func_1000B330(void*,void*,const wchar_t* context,int log) {
    int code=D_10015700();
    if(!code) return 0;
    if(log) {
        switch(code) {
            case 0xa001: GLog->Logf(D_1000EE14,context); break;
            case 0xa002: GLog->Logf(D_1000EE54,context); break;
            case 0xa003: GLog->Logf(D_1000EE98,context); break;
            case 0xa004: GLog->Logf(D_1000EED8,context); break;
            case 0xa005: GLog->Logf(D_1000EF20,context); break;
            default: GLog->Logf(D_1000EF60,context); break;
        }
    }
    return 1;
}

#pragma optimize("",on)

extern "C" int* (__cdecl* _imp___calloc_crt)(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern "C" void* D_10015B28;
extern "C" void* D_10015B24;
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_1000B736() {
 if (D_10015B28) return 0;
 int* table=_imp___calloc_crt(32,4);
 D_10015B24=D_10015B28=_imp__EncodePointer(table);
 if (!table) return 24;
 *table=0;
 return 0;
}
#pragma optimize("",on)

extern "C" int* (__cdecl* _imp___malloc_crt)(unsigned int);
extern "C" void func_1000BF9D();
extern "C" void func_1000BFEA();
extern "C" void func_1000BFBD();
#pragma optimize("s",on)
#pragma optimize("y",on)
int func_1000B83C() {
 int* t=_imp___malloc_crt(128);
 D_10015B24=D_10015B28=_imp__EncodePointer(t);
 if(!t) return 1;
 *t=0;
 func_1000BF9D();
 func_1000B81B(reinterpret_cast<int>(func_1000BFBD));
 func_1000B81B(reinterpret_cast<int>(func_1000BFEA));
 return 0;
}
#pragma optimize("y",off)

#pragma optimize("y", off)
void func_1000B3D0(void* Dest, int Count) {
    __asm {
        mov ecx, [Count]
        mov edi, [Dest]
        xor eax, eax
        mov ebx, ecx
        shr ecx, 2
        and ebx, 3
        rep stosd
        mov ecx, ebx
        rep stosb
    }
}
#pragma optimize("", on)


extern "C" int D_100157E8;
extern "C" int D_10015B18;
extern "C" int D_10015B1C;
extern "C" int D_10015B20;
extern "C" void* D_10015B28;
extern "C" void* D_10015B24;
extern "C" int D_1000D3E0, D_1000D3D4, D_1000D3D0, D_1000D3C8;
extern "C" void __cdecl func_1000BDB2(int);
extern "C" int __cdecl func_1000BFE4(void*, void*);
extern "C" void __cdecl func_1000BFDE(void*, void*);
extern "C" int __cdecl func_1000BE10(void*);
extern "C" void* (__stdcall* _imp__DecodePointer)(void*);
extern "C" void (__cdecl* _imp__free)(void*);
extern "C" __declspec(naked) int __stdcall func_1000B888(void*, unsigned int, void*) {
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
        mov eax, dword ptr D_100157E8
        test eax, eax
        jle ret_zero
        dec eax
        mov ebx, offset D_10015B18
        mov dword ptr D_100157E8, eax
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
        cmp dword ptr D_10015B1C, 2
        je term_atexit
        push 0x1f
        call func_1000BDB2
        pop ecx
        jmp ret_one
    term_atexit:
        push dword ptr D_10015B28
        call dword ptr [_imp__DecodePointer]
        mov esi, eax
        mov dword ptr [ebp+0x10], esi
        test esi, esi
        je clear_init
        push dword ptr D_10015B24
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
        push dword ptr D_10015B28
        mov esi, dword ptr [_imp__DecodePointer]
        call esi
        push dword ptr D_10015B24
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
        mov dword ptr D_10015B24, eax
        mov ebx, offset D_10015B18
        mov dword ptr D_10015B28, eax
    clear_init:
        mov dword ptr D_10015B1C, edi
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
        mov ebx, offset D_10015B18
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
        cmp dword ptr D_10015B1C, edi
        push 2
        pop edi
        je do_initterm
        push 0x1f
        call func_1000BDB2
        jmp unlock_attach
    do_initterm:
        push offset D_1000D3E0
        push offset D_1000D3D4
        mov dword ptr D_10015B1C, 1
        call func_1000BFE4
        pop ecx
        pop ecx
        test eax, eax
        jne ret_zero
        push offset D_1000D3D0
        push offset D_1000D3C8
        call func_1000BFDE
        pop ecx
        mov dword ptr D_10015B1C, edi
    unlock_attach:
        pop ecx
        test esi, esi
        jne call_pfn
        xor eax, eax
        xchg dword ptr [ebx], eax
    call_pfn:
        cmp dword ptr D_10015B20, 0
        je inc_cnt
        push offset D_10015B20
        call func_1000BE10
        pop ecx
        test eax, eax
        je inc_cnt
        push dword ptr [ebp+0x10]
        push edi
        push dword ptr [ebp+0x8]
        call dword ptr D_10015B20
    inc_cnt:
        inc dword ptr D_100157E8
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

// Batch 22 Stream 1 (1c): 6B ff 25 import thunks
extern "C" {
    __declspec(dllimport) void __cdecl __CxxFrameHandler3(void);
    extern void* (__cdecl* const _imp__memset)(void*, int, unsigned int);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_1000B6D6(void) { __CxxFrameHandler3(); }
    void* __cdecl func_1000B836(void* p, int c, unsigned int n) { return _imp__memset(p, c, n); }
}
#pragma optimize("", on)

// Batch 22 Stream 1 (stdcall+purecall): 6B ff 25 import thunks
extern "C" {
    extern void (__stdcall* const _imp___CxxThrowException)(int, int);
}
#pragma optimize("y", on)
extern "C" {
    void __stdcall func_1000B830(int a0, int a1) { _imp___CxxThrowException(a0, a1); }
}
#pragma optimize("", on)

extern "C" {
    void (__cdecl* _imp__ov_pcm_total)(void);
    void (__cdecl* _imp__ov_time_total)(void);
    void (__cdecl* _imp__ov_info)(void);
    void (__cdecl* _imp___libm_sse2_log_precise)(void);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl ov_pcm_total(void) { _imp__ov_pcm_total(); }
    void __cdecl ov_time_total(void) { _imp__ov_time_total(); }
    void __cdecl ov_info(void) { _imp__ov_info(); }
    void __cdecl _libm_sse2_log_precise(void) { _imp___libm_sse2_log_precise(); }
}
#pragma optimize("", on)
