/* 32 functions from 0x101CB43C to 0x101CBDAD, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void func_101CB5E4(void) {
    int func_101CBB76(...);
    func_101CBB76(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int func_101CB5ED(int x) {
    int func_101CB544(int);
    return (func_101CB544(x) != 0) - 1;
}

void __stdcall func_101CB84B(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_101CBCD1(...);
  int func_101CB86E(...);
  if (param_2 == 1) {
    func_101CBCD1();
  }
  func_101CB86E(param_1,param_2,param_3);
  return;
}

#pragma optimize("", on)

extern "C" void func_101CB996(void) {
    extern int D_101E5020;
    D_101E5020 = -1;
}

extern "C" unsigned D_101E5018;
extern "C" void __fastcall func_101CB42C(int);
extern "C" int __cdecl func_101CBDC6(int*, void (__fastcall*)(int), int, int, int, int);
extern "C" int func_101CBA09(int a0, int a1, int a2, int a3) {
  return func_101CBDC6((int*)&D_101E5018, func_101CB42C, a0, a1, a2, a3);
}

extern "C" __declspec(dllimport) int __cdecl IsDebuggerPresent(void);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void func_101CBA32(int param_1)
{
  extern int D_101E64FC;
  int func_101CBDCC(...);
  int func_101CBDD2(...);
  int func_101CBDD8(...);
  D_101E64FC = IsDebuggerPresent();
  func_101CBDCC(1);
  func_101CBDD2(param_1);
  if (D_101E64FC == 0) {
    func_101CBDCC(1);
  }
  func_101CBDD8(0xc0000409);
  return;
}
#pragma optimize("", on)
extern "C" int func_101CBCA0(void *p) {
    if (*(unsigned short*)p != 0x5a4d) return 0;
    unsigned char *pe = (unsigned char*)p + *(unsigned int*)((char*)p + 0x3c);
    if (*(unsigned int*)pe != 0x4550) return 0;
    return *(unsigned short*)(pe + 0x18) == 0x10b;
}

extern "C" void* func_101CBB90(unsigned char* base,unsigned int rva) {
    unsigned char* pe=base+*reinterpret_cast<unsigned int*>(base+0x3c);
    unsigned int n=*reinterpret_cast<unsigned short*>(pe+6);
    unsigned char* hdr=pe+0x18+*reinterpret_cast<unsigned short*>(pe+0x14);
    for(unsigned int i=0;i<n;++i,hdr+=0x28) {
        unsigned int begin=*reinterpret_cast<unsigned int*>(hdr+0xc);
        if(rva>=begin && rva<begin+*reinterpret_cast<unsigned int*>(hdr+8)) return hdr;
    }
    return 0;
}

extern "C" int* (__cdecl* _imp___calloc_crt)(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern "C" void* D_101E6518;
extern "C" void* D_101E6514;
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_101CB508() {
 if (D_101E6518) return 0;
 int* table=_imp___calloc_crt(32,4);
 D_101E6514=D_101E6518=_imp__EncodePointer(table);
 if (!table) return 24;
 *table=0;
 return 0;
}
#pragma optimize("",on)

extern "C" int* (__cdecl* _imp___malloc_crt)(unsigned int);
extern "C" void func_101CBD6D();
extern "C" void func_101CBDBA();
extern "C" char D_101CBD8D[];
#pragma optimize("s",on)
#pragma optimize("y",on)
extern "C" int func_101CB608() {
 int* t=_imp___malloc_crt(128);
 D_101E6514=D_101E6518=_imp__EncodePointer(t);
 if(!t) return 1;
 *t=0;
 func_101CBD6D();
 func_101CB5ED(reinterpret_cast<int>(D_101CBD8D));
 func_101CB5ED(reinterpret_cast<int>(func_101CBDBA));
 return 0;
}
#pragma optimize("y",off)

extern "C" unsigned D_101E5018, D_101E501C;
#pragma optimize("s",on)
extern "C" int (__stdcall* _imp__QueryPerformanceCounter)(void *);
extern "C" unsigned (__stdcall* _imp__GetCurrentProcessId)(void);
extern "C" unsigned (__stdcall* _imp__GetCurrentThreadId)(void);
extern "C" void (__stdcall* _imp__GetSystemTimeAsFileTime)(void *);
void __cdecl func_101CBCD1(void) {
    unsigned ft[2] = {0, 0};
    unsigned existing = D_101E5018;
    if (existing == 0xbb40e64e || (existing & 0xffff0000) == 0) {
        unsigned cookie;
        _imp__GetSystemTimeAsFileTime(ft);
        cookie = ft[0] ^ ft[1];
        cookie ^= _imp__GetCurrentThreadId();
        cookie ^= _imp__GetCurrentProcessId();
        unsigned perf[2];
        _imp__QueryPerformanceCounter(perf);
        cookie ^= perf[0] ^ perf[1];
        cookie ^= (unsigned)&cookie;
        if (cookie == 0xbb40e64e)
            cookie = 0xbb40e64f;
        else if ((cookie & 0xffff0000) == 0)
            cookie |= ((cookie | 0x4711) << 16);
        D_101E5018 = cookie;
        D_101E501C = ~cookie;
    } else {
        D_101E501C = ~existing;
    }
}

#pragma optimize("",on)

/* batch13_stream1: _func_101CBA6F (251B, __report_gsfailure) */
extern "C" int __stdcall func_101CBDE4(unsigned int);
extern "C" int D_101E62E0;
extern "C" int D_101E62DC;
extern "C" int D_101E62D8;
extern "C" int D_101E62D4;
extern "C" int D_101E62D0;
extern "C" int D_101E62CC;
extern "C" short D_101E62F8;
extern "C" short D_101E62EC;
extern "C" short D_101E62C8;
extern "C" short D_101E62C4;
extern "C" short D_101E62C0;
extern "C" short D_101E62BC;
extern "C" int D_101E62F0;
extern "C" int D_101E62E4;
extern "C" int D_101E62E8;
extern "C" int D_101E62F4;
extern "C" int D_101E6230;
extern "C" int D_101E61EC;
extern "C" int D_101E61E0;
extern "C" int D_101E61E4;
extern "C" int D_101E61F0;
extern "C" int D_101E61F4[];
extern "C" int D_101D640C;
#pragma optimize("", off)
extern "C" __declspec(naked) void __cdecl func_101CBA6F(void) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x324
        push 0x17
        call func_101CBDE4
        test eax, eax
        je skip_ff
        push 2
        pop ecx
        _emit 0xcd
        _emit 0x29
    skip_ff:
        mov dword ptr D_101E62E0, eax
        mov dword ptr D_101E62DC, ecx
        mov dword ptr D_101E62D8, edx
        mov dword ptr D_101E62D4, ebx
        mov dword ptr D_101E62D0, esi
        mov dword ptr D_101E62CC, edi
        mov word ptr D_101E62F8, ss
        mov word ptr D_101E62EC, cs
        mov word ptr D_101E62C8, ds
        mov word ptr D_101E62C4, es
        mov word ptr D_101E62C0, fs
        mov word ptr D_101E62BC, gs
        pushfd
        pop dword ptr D_101E62F0
        mov eax, dword ptr [ebp+0x0]
        mov dword ptr D_101E62E4, eax
        mov eax, dword ptr [ebp+0x4]
        mov dword ptr D_101E62E8, eax
        lea eax, [ebp+0x8]
        mov dword ptr D_101E62F4, eax
        mov eax, dword ptr [ebp-0x324]
        mov dword ptr D_101E6230, 0x10001
        mov eax, dword ptr D_101E62E8
        mov dword ptr D_101E61EC, eax
        mov dword ptr D_101E61E0, 0xc0000409
        mov dword ptr D_101E61E4, 1
        mov dword ptr D_101E61F0, 1
        push 4
        pop eax
        imul eax, eax, 0
        mov dword ptr D_101E61F4[eax], 2
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr D_101E5018
        mov dword ptr [ebp+eax-0x8], ecx
        push 4
        pop eax
        shl eax, 0
        mov ecx, dword ptr D_101E501C
        mov dword ptr [ebp+eax-0x8], ecx
        push offset D_101D640C
        call func_101CBA32
        mov esp, ebp
        pop ebp
        ret
    }
}
#pragma optimize("", on)


extern "C" int D_101E61DC;
extern "C" int D_101E6508;
extern "C" int D_101E650C;
extern "C" int D_101E6510;
extern "C" void* D_101E6518;
extern "C" void* D_101E6514;
extern "C" int D_101CE420, D_101CE414, D_101CE410, D_101CE408;
extern "C" void __cdecl func_101CBB88(int);
extern "C" int __cdecl func_101CBDB4(void*, void*);
extern "C" void __cdecl func_101CBDAE(void*, void*);
extern "C" int __cdecl func_101CBBE0(void*);
extern "C" void* (__stdcall* _imp__DecodePointer)(void*);
extern "C" void (__cdecl* _imp__free)(void*);
extern "C" __declspec(naked) int __stdcall func_101CB654(void*, unsigned int, void*) {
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
        mov eax, dword ptr D_101E61DC
        test eax, eax
        jle ret_zero
        dec eax
        mov ebx, offset D_101E6508
        mov dword ptr D_101E61DC, eax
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
        cmp dword ptr D_101E650C, 2
        je term_atexit
        push 0x1f
        call func_101CBB88
        pop ecx
        jmp ret_one
    term_atexit:
        push dword ptr D_101E6518
        call dword ptr [_imp__DecodePointer]
        mov esi, eax
        mov dword ptr [ebp+0x10], esi
        test esi, esi
        je clear_init
        push dword ptr D_101E6514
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
        push dword ptr D_101E6518
        mov esi, dword ptr [_imp__DecodePointer]
        call esi
        push dword ptr D_101E6514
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
        mov dword ptr D_101E6514, eax
        mov ebx, offset D_101E6508
        mov dword ptr D_101E6518, eax
    clear_init:
        mov dword ptr D_101E650C, edi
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
        mov ebx, offset D_101E6508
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
        cmp dword ptr D_101E650C, edi
        push 2
        pop edi
        je do_initterm
        push 0x1f
        call func_101CBB88
        jmp unlock_attach
    do_initterm:
        push offset D_101CE420
        push offset D_101CE414
        mov dword ptr D_101E650C, 1
        call func_101CBDB4
        pop ecx
        pop ecx
        test eax, eax
        jne ret_zero
        push offset D_101CE410
        push offset D_101CE408
        call func_101CBDAE
        pop ecx
        mov dword ptr D_101E650C, edi
    unlock_attach:
        pop ecx
        test esi, esi
        jne call_pfn
        xor eax, eax
        xchg dword ptr [ebx], eax
    call_pfn:
        cmp dword ptr D_101E6510, 0
        je inc_cnt
        push offset D_101E6510
        call func_101CBBE0
        pop ecx
        test eax, eax
        je inc_cnt
        push dword ptr [ebp+0x10]
        push edi
        push dword ptr [ebp+0x8]
        call dword ptr D_101E6510
    inc_cnt:
        inc dword ptr D_101E61DC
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

// Batch 22 Stream 1 (1d): 6B ff 25 import thunks
extern "C" {
    __declspec(dllimport) void __cdecl __CxxFrameHandler3(void);
    extern void* (__cdecl* const _imp__memcpy)(void*, const void*, unsigned int);
    extern void* (__cdecl* const _imp__memset)(void*, int, unsigned int);
    __declspec(dllimport) void __cdecl _lock(void);
    __declspec(dllimport) void __cdecl _unlock(void);
    __declspec(dllimport) void __cdecl __dllonexit(void);
    __declspec(dllimport) void __cdecl __CppXcptFilter(void);
    __declspec(dllimport) void __cdecl _amsg_exit(int);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_101CB43C(void) { __CxxFrameHandler3(); }
    void* __cdecl func_101CB442(void* d, const void* s, unsigned int n) { return _imp__memcpy(d, s, n); }
    void* __cdecl func_101CB602(void* p, int c, unsigned int n) { return _imp__memset(p, c, n); }
    void __cdecl func_101CBB70(void) { _lock(); }
    void __cdecl func_101CBB76(void) { _unlock(); }
    void __cdecl func_101CBB7C(void) { __dllonexit(); }
    void __cdecl func_101CBB82(void) { __CppXcptFilter(); }
    void __cdecl func_101CBB88(int a) { _amsg_exit(a); }
}
#pragma optimize("", on)

// Batch 22 Stream 1 (stdcall+purecall): 6B ff 25 import thunks
extern "C" {
    extern void (__stdcall* const _imp___CxxThrowException)(int, int);
}
#pragma optimize("y", on)
extern "C" {
    void __stdcall func_101CB502(int a0, int a1) { _imp___CxxThrowException(a0, a1); }
}
#pragma optimize("", on)

// Batch 22 Stream 1 (terminate): 6B ff 25 import thunk
__declspec(dllimport) void __cdecl terminate(void);
#pragma optimize("y", on)
extern "C" void __cdecl func_101CBA2C(void) { terminate(); }
#pragma optimize("", on)


extern "C" __declspec(naked) void func_101CB9F5() {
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

extern "C" void* _imp___onexit;
extern "C" int D_101D9F70;
extern "C" void func_101CB9B0();
extern "C" __declspec(naked) void func_101CB544(void) {
    __asm {
        push 0x14
        push offset D_101D9F70
        call func_101CB9B0
        and dword ptr [ebp-0x24], 0
        push dword ptr [D_101E6518]
        mov esi, dword ptr [_imp__DecodePointer]
        call esi
        mov dword ptr [ebp-0x1c], eax
        cmp eax, 0xffffffff
        jne L32
        push dword ptr [ebp+0x08]
        call dword ptr [_imp___onexit]
        pop ecx
        jmp L97
    L32:
        push 8
        call func_101CBB70
        pop ecx
        and dword ptr [ebp-0x04], 0
        push dword ptr [D_101E6518]
        call esi
        mov dword ptr [ebp-0x1c], eax
        push dword ptr [D_101E6514]
        call esi
        mov dword ptr [ebp-0x20], eax
        lea eax, [ebp-0x20]
        push eax
        lea eax, [ebp-0x1c]
        push eax
        push dword ptr [ebp+0x08]
        mov esi, dword ptr [_imp__EncodePointer]
        call esi
        push eax
        call func_101CBB7C
        add esp, 0x0c
        mov edi, eax
        mov dword ptr [ebp-0x24], edi
        push dword ptr [ebp-0x1c]
        call esi
        mov dword ptr [D_101E6518], eax
        push dword ptr [ebp-0x20]
        call esi
        mov dword ptr [D_101E6514], eax
        mov dword ptr [ebp-0x04], 0xfffffffe
        call func_101CB5E4
        mov eax, edi
    L97:
        call func_101CB9F5
        ret
        mov edi, dword ptr [ebp-0x24]
    }
}

extern "C" {
extern int D_101D9F90;
extern int D_101E5020;
extern int D_101E61DC;
extern int D_101D6408;
void func_101CB9B0();
void func_101CBB82();
void func_101CB9F5();
void __stdcall func_101B26E0(int, int, int);
__declspec(naked) void func_101CB86E() {
    __asm {
        push 0x10
        push offset D_101D9F90
        call func_101CB9B0
        xor eax, eax
        inc eax
        mov esi, eax
        mov dword ptr [ebp-0x1c], esi
        xor ebx, ebx
        mov dword ptr [ebp-0x04], ebx
        mov edi, dword ptr [ebp+0x0c]
        mov dword ptr [D_101E5020], edi
        mov dword ptr [ebp-0x04], eax
        test edi, edi
        jne L35
        cmp dword ptr [D_101E61DC], edi
        je L109
    L35:
        cmp edi, eax
        je L3e
        cmp edi, 2
        jne L76
    L3e:
        mov eax, dword ptr [D_101D6408]
        test eax, eax
        je L55
        push dword ptr [ebp+0x10]
        push edi
        push dword ptr [ebp+0x08]
        call eax
        mov esi, eax
        mov dword ptr [ebp-0x1c], esi
    L55:
        test esi, esi
        je L10e
        push dword ptr [ebp+0x10]
        push edi
        push dword ptr [ebp+0x08]
        call func_101CB654
        mov esi, eax
        mov dword ptr [ebp-0x1c], esi
        test esi, esi
        je L10e
    L76:
        push dword ptr [ebp+0x10]
        push edi
        push dword ptr [ebp+0x08]
        call func_101B26E0
        mov esi, eax
        mov dword ptr [ebp-0x1c], esi
        cmp edi, 1
        jne Lba
        test esi, esi
        jne Lba
        push dword ptr [ebp+0x10]
        push ebx
        push dword ptr [ebp+0x08]
        call func_101B26E0
        push dword ptr [ebp+0x10]
        push ebx
        push dword ptr [ebp+0x08]
        call func_101CB654
        mov eax, dword ptr [D_101D6408]
        test eax, eax
        je Lba
        push dword ptr [ebp+0x10]
        push ebx
        push dword ptr [ebp+0x08]
        call eax
    Lba:
        test edi, edi
        je Lc3
        cmp edi, 3
        jne L10e
    Lc3:
        push dword ptr [ebp+0x10]
        push edi
        push dword ptr [ebp+0x08]
        call func_101CB654
        neg eax
        sbb eax, eax
        and esi, eax
        mov dword ptr [ebp-0x1c], esi
        je L10e
        mov eax, dword ptr [D_101D6408]
        test eax, eax
        je L10e
        push dword ptr [ebp+0x10]
        push edi
        push dword ptr [ebp+0x08]
        call eax
        mov esi, eax
        jmp L10b
    Lf0:
        mov ecx, dword ptr [ebp-0x14]
        mov eax, dword ptr [ecx]
        mov eax, dword ptr [eax]
        mov dword ptr [ebp-0x20], eax
        push ecx
        push eax
        call func_101CBB82
        pop ecx
        pop ecx
        ret
        mov esp, dword ptr [ebp-0x18]
        xor ebx, ebx
    L109:
        mov esi, ebx
    L10b:
        mov dword ptr [ebp-0x1c], esi
    L10e:
        mov dword ptr [ebp-0x04], ebx
        mov dword ptr [ebp-0x04], 0xfffffffe
        call func_101CB996
        mov eax, esi
        call func_101CB9F5
        ret
        mov esi, dword ptr [ebp-0x1c]
    }
}
}
