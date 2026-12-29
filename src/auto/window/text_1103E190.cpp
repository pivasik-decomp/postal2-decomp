/* 16 functions from 0x1103E190 to 0x1103E5A3, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("", off)
extern "C" __declspec(noreturn) void __cdecl func_1103E350(int);
void func_1103E344(void) {
    func_1103E350(8);
}
#pragma optimize("", on)

extern "C" int D_11075020;
extern "C" void __fastcall func_1103DB0C(int);
extern "C" int __cdecl func_1103E7A2(int*, void (__fastcall*)(int), int, int, int, int);
int func_1103E1E9(int a0, int a1, int a2, int a3) {
  return func_1103E7A2(&D_11075020, func_1103DB0C, a0, a1, a2, a3);
}

extern "C" int (__stdcall* _imp__IsDebuggerPresent)(void);
extern "C" int D_1107935C;
extern "C" void __cdecl func_1103E7A8(int);
extern "C" void __cdecl func_1103E7AE(unsigned int);
extern "C" void __cdecl func_1103E7B4(unsigned int);
#pragma optimize("gs", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_1103E20C(unsigned int code)
{
  D_1107935C = _imp__IsDebuggerPresent();
  func_1103E7A8(1);
  func_1103E7AE(code);
  if (!D_1107935C) {
    func_1103E7A8(1);
  }
  func_1103E7B4(0xc0000409u);
}
#pragma optimize("", on)

void* func_1103E560(unsigned char* base,unsigned int rva) {
    unsigned char* pe=base+*reinterpret_cast<unsigned int*>(base+0x3c);
    unsigned int n=*reinterpret_cast<unsigned short*>(pe+6);
    unsigned char* hdr=pe+0x18+*reinterpret_cast<unsigned short*>(pe+0x14);
    for(unsigned int i=0;i<n;++i,hdr+=0x28) {
        unsigned int begin=*reinterpret_cast<unsigned int*>(hdr+0xc);
        if(rva>=begin && rva<begin+*reinterpret_cast<unsigned int*>(hdr+8)) return hdr;
    }
    return 0;
}

extern "C" int __stdcall func_1103E7D2(int);
extern "C" int D_11056334, D_11075020, D_11075024;
extern "C" int D_11079040, D_11079044, D_1107904C, D_11079050, D_11079054, D_11079058, D_11079090;
extern "C" int D_1107911C, D_11079120, D_11079124, D_11079128, D_1107912C, D_11079130, D_11079134, D_11079138, D_1107913C, D_11079140, D_11079144, D_11079148, D_1107914C, D_11079150, D_11079154, D_11079158;

extern "C" __declspec(noreturn) __declspec(naked) void __cdecl func_1103E350(int code) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x31c
        push 0x17
        call func_1103E7D2
        test eax, eax
        je short no_ff
        mov ecx, dword ptr [ebp+8]
        int 0x29
    no_ff:
        mov dword ptr [D_11079140], eax
        mov dword ptr [D_1107913C], ecx
        mov dword ptr [D_11079138], edx
        mov dword ptr [D_11079134], ebx
        mov dword ptr [D_11079130], esi
        mov dword ptr [D_1107912C], edi
        mov word ptr [D_11079158], ss
        mov word ptr [D_1107914C], cs
        mov word ptr [D_11079128], ds
        mov word ptr [D_11079124], es
        mov word ptr [D_11079120], fs
        mov word ptr [D_1107911C], gs
        pushfd
        pop dword ptr [D_11079150]
        mov eax, dword ptr [ebp+0]
        mov dword ptr [D_11079144], eax
        mov eax, dword ptr [ebp+4]
        mov dword ptr [D_11079148], eax
        lea eax, [ebp+8]
        mov dword ptr [D_11079154], eax
        mov eax, dword ptr [ebp-0x31c]
        mov eax, dword ptr [D_11079148]
        mov dword ptr [D_1107904C], eax
        mov dword ptr [D_11079040], 0xc0000409
        mov dword ptr [D_11079044], 1
        mov dword ptr [D_11079050], 1
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr [ebp+8]
        mov dword ptr [eax+D_11079054], ecx
        push offset D_11056334
        call func_1103E20C
        mov esp, ebp
        pop ebp
        ret
    }
}

extern "C" __declspec(naked) void __cdecl func_1103E249(void) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x324
        push 0x17
        call func_1103E7D2
        test eax, eax
        je short no_ff
        push 2
        pop ecx
        int 0x29
    no_ff:
        mov dword ptr [D_11079140], eax
        mov dword ptr [D_1107913C], ecx
        mov dword ptr [D_11079138], edx
        mov dword ptr [D_11079134], ebx
        mov dword ptr [D_11079130], esi
        mov dword ptr [D_1107912C], edi
        mov word ptr [D_11079158], ss
        mov word ptr [D_1107914C], cs
        mov word ptr [D_11079128], ds
        mov word ptr [D_11079124], es
        mov word ptr [D_11079120], fs
        mov word ptr [D_1107911C], gs
        pushfd
        pop dword ptr [D_11079150]
        mov eax, dword ptr [ebp+0]
        mov dword ptr [D_11079144], eax
        mov eax, dword ptr [ebp+4]
        mov dword ptr [D_11079148], eax
        lea eax, [ebp+8]
        mov dword ptr [D_11079154], eax
        mov eax, dword ptr [ebp-0x324]
        mov dword ptr [D_11079090], 0x10001
        mov eax, dword ptr [D_11079148]
        mov dword ptr [D_1107904C], eax
        mov dword ptr [D_11079040], 0xc0000409
        mov dword ptr [D_11079044], 1
        mov dword ptr [D_11079050], 1
        push 4
        pop eax
        imul eax, eax, 0
        mov dword ptr [eax+D_11079054], 2
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr [D_11075020]
        mov dword ptr [ebp+eax-8], ecx
        push 4
        pop eax
        shl eax, 0
        mov ecx, dword ptr [D_11075024]
        mov dword ptr [ebp+eax-8], ecx
        push offset D_11056334
        call func_1103E20C
        mov esp, ebp
        pop ebp
        ret
    }
}

extern "C" __declspec(naked) void __cdecl func_1103E420(int code, unsigned int count, const unsigned int* args) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x320
        push 0x17
        call func_1103E7D2
        test eax, eax
        je short no_ff
        mov ecx, dword ptr [ebp+8]
        int 0x29
    no_ff:
        mov dword ptr [D_11079140], eax
        mov dword ptr [D_1107913C], ecx
        mov dword ptr [D_11079138], edx
        mov dword ptr [D_11079134], ebx
        mov dword ptr [D_11079130], esi
        mov dword ptr [D_1107912C], edi
        mov word ptr [D_11079158], ss
        mov word ptr [D_1107914C], cs
        mov word ptr [D_11079128], ds
        mov word ptr [D_11079124], es
        mov word ptr [D_11079120], fs
        mov word ptr [D_1107911C], gs
        pushfd
        pop dword ptr [D_11079150]
        mov eax, dword ptr [ebp+0]
        mov dword ptr [D_11079144], eax
        mov eax, dword ptr [ebp+4]
        mov dword ptr [D_11079148], eax
        lea eax, [ebp+8]
        mov dword ptr [D_11079154], eax
        mov eax, dword ptr [ebp-0x320]
        mov eax, dword ptr [D_11079148]
        mov dword ptr [D_1107904C], eax
        mov dword ptr [D_11079040], 0xc0000409
        mov dword ptr [D_11079044], 1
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
        mov dword ptr [D_11079050], eax
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr [ebp+8]
        mov dword ptr [eax+D_11079054], ecx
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
        mov dword ptr [eax*4+D_11079058], ecx
        jmp short loop_inc
    loop_done:
        push offset D_11056334
        call func_1103E20C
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
    int (__cdecl* _imp____CppXcptFilter)(unsigned long, void*);
    void (__cdecl* _imp___amsg_exit)(int);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_1103E53C(int a) { _imp___lock(a); }
    void __cdecl func_1103E542(int a) { _imp___unlock(a); }
    void* __cdecl func_1103E548(unsigned int n, unsigned int s) { return _imp___calloc_crt(n, s); }
    void* __cdecl func_1103E54E(void* a, void* b, void* c) { return _imp____dllonexit(a, b, c); }
    int __cdecl func_1103E554(unsigned long a, void* b) { return _imp____CppXcptFilter(a, b); }
    void __cdecl func_1103E55A(int a) { _imp___amsg_exit(a); }
}
#pragma optimize("", on)


extern "C" __declspec(naked) void func_1103E1D5() {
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
