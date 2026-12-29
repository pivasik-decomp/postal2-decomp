/* 16 functions from 0x1111BD80 to 0x1111C193, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("", off)
void __stdcall func_1111BF58(int);
extern "C" void func_1111BF4C(void) {
    func_1111BF58(8);
}
#pragma optimize("", on)

extern "C" int D_1115B018;
extern "C" void __fastcall func_1111B90C(int);
extern "C" int __cdecl func_1111C398(int*, void (__fastcall*)(int), int, int, int, int);
extern "C" int func_1111BDD9(int a0, int a1, int a2, int a3) {
  return func_1111C398(&D_1115B018, func_1111B90C, a0, a1, a2, a3);
}

extern "C" __declspec(dllimport) int __cdecl IsDebuggerPresent(void);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void func_1111BE14(int param_1)
{
  extern int D_1115C434;
  int func_1111C39E(...);
  int func_1111C3A4(...);
  int func_1111C3AA(...);
  D_1115C434 = IsDebuggerPresent();
  func_1111C39E(1);
  func_1111C3A4(param_1);
  if (D_1115C434 == 0) {
    func_1111C39E(1);
  }
  func_1111C3AA(0xc0000409);
  return;
}
#pragma optimize("", on)

extern "C" void* func_1111C150(unsigned char* base,unsigned int rva) {
    unsigned char* pe=base+*reinterpret_cast<unsigned int*>(base+0x3c);
    unsigned int n=*reinterpret_cast<unsigned short*>(pe+6);
    unsigned char* hdr=pe+0x18+*reinterpret_cast<unsigned short*>(pe+0x14);
    for(unsigned int i=0;i<n;++i,hdr+=0x28) {
        unsigned int begin=*reinterpret_cast<unsigned int*>(hdr+0xc);
        if(rva>=begin && rva<begin+*reinterpret_cast<unsigned int*>(hdr+8)) return hdr;
    }
    return 0;
}

/* batch13_stream1: GS-failure clones */
extern "C" int __stdcall func_1111C3C8(unsigned int);
extern "C" int D_1115C218;
extern "C" int D_1115C214;
extern "C" int D_1115C210;
extern "C" int D_1115C20C;
extern "C" int D_1115C208;
extern "C" int D_1115C204;
extern "C" short D_1115C230;
extern "C" short D_1115C224;
extern "C" short D_1115C200;
extern "C" short D_1115C1FC;
extern "C" short D_1115C1F8;
extern "C" short D_1115C1F4;
extern "C" int D_1115C228;
extern "C" int D_1115C21C;
extern "C" int D_1115C220;
extern "C" int D_1115C22C;
extern "C" int D_1115C168;
extern "C" int D_1115C124;
extern "C" int D_1115C118;
extern "C" int D_1115C11C;
extern "C" int D_1115C128;
extern "C" int D_1115C12C[];
extern "C" int D_1115B018;
extern "C" int D_1115B01C;
extern "C" int D_1114E164;
extern "C" int D_1115C130[];

#pragma optimize("", off)
extern "C" __declspec(naked) void __cdecl func_1111BE51(void) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x324
        push 0x17
        call func_1111C3C8
        test eax, eax
        je skip_ff
        push 2
        pop ecx
        _emit 0xcd
        _emit 0x29
    skip_ff:
        mov dword ptr D_1115C218, eax
        mov dword ptr D_1115C214, ecx
        mov dword ptr D_1115C210, edx
        mov dword ptr D_1115C20C, ebx
        mov dword ptr D_1115C208, esi
        mov dword ptr D_1115C204, edi
        mov word ptr D_1115C230, ss
        mov word ptr D_1115C224, cs
        mov word ptr D_1115C200, ds
        mov word ptr D_1115C1FC, es
        mov word ptr D_1115C1F8, fs
        mov word ptr D_1115C1F4, gs
        pushfd
        pop dword ptr D_1115C228
        mov eax, dword ptr [ebp+0x0]
        mov dword ptr D_1115C21C, eax
        mov eax, dword ptr [ebp+0x4]
        mov dword ptr D_1115C220, eax
        lea eax, [ebp+0x8]
        mov dword ptr D_1115C22C, eax
        mov eax, dword ptr [ebp-0x324]
        mov dword ptr D_1115C168, 0x10001
        mov eax, dword ptr D_1115C220
        mov dword ptr D_1115C124, eax
        mov dword ptr D_1115C118, 0xc0000409
        mov dword ptr D_1115C11C, 1
        mov dword ptr D_1115C128, 1
        push 4
        pop eax
        imul eax, eax, 0
        mov dword ptr D_1115C12C[eax], 2
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr D_1115B018
        mov dword ptr [ebp+eax-0x8], ecx
        push 4
        pop eax
        shl eax, 0
        mov ecx, dword ptr D_1115B01C
        mov dword ptr [ebp+eax-0x8], ecx
        push offset D_1114E164
        call func_1111BE14
        mov esp, ebp
        pop ebp
        ret
    }
}
#pragma optimize("", on)


#pragma optimize("", off)
extern "C" __declspec(noreturn) __declspec(naked) void __cdecl func_1111BF58(unsigned int) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x31c
        push 0x17
        call func_1111C3C8
        test eax, eax
        je skip_ff
        mov ecx, dword ptr [ebp+0x8]
        _emit 0xcd
        _emit 0x29
    skip_ff:
        mov dword ptr D_1115C218, eax
        mov dword ptr D_1115C214, ecx
        mov dword ptr D_1115C210, edx
        mov dword ptr D_1115C20C, ebx
        mov dword ptr D_1115C208, esi
        mov dword ptr D_1115C204, edi
        mov word ptr D_1115C230, ss
        mov word ptr D_1115C224, cs
        mov word ptr D_1115C200, ds
        mov word ptr D_1115C1FC, es
        mov word ptr D_1115C1F8, fs
        mov word ptr D_1115C1F4, gs
        pushfd
        pop dword ptr D_1115C228
        mov eax, dword ptr [ebp+0x0]
        mov dword ptr D_1115C21C, eax
        mov eax, dword ptr [ebp+0x4]
        mov dword ptr D_1115C220, eax
        lea eax, [ebp+0x8]
        mov dword ptr D_1115C22C, eax
        mov eax, dword ptr [ebp-0x31c]
        mov eax, dword ptr D_1115C220
        mov dword ptr D_1115C124, eax
        mov dword ptr D_1115C118, 0xc0000409
        mov dword ptr D_1115C11C, 1
        mov dword ptr D_1115C128, 1
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr [ebp+0x8]
        mov dword ptr D_1115C12C[eax], ecx
        push offset D_1114E164
        call func_1111BE14
        mov esp, ebp
        pop ebp
        ret
    }
}
#pragma optimize("", on)


#pragma optimize("", off)
extern "C" __declspec(naked) void __cdecl func_1111C028(unsigned int, unsigned int, void**) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x320
        push 0x17
        call func_1111C3C8
        test eax, eax
        je skip_ff
        mov ecx, dword ptr [ebp+0x8]
        _emit 0xcd
        _emit 0x29
    skip_ff:
        mov dword ptr D_1115C218, eax
        mov dword ptr D_1115C214, ecx
        mov dword ptr D_1115C210, edx
        mov dword ptr D_1115C20C, ebx
        mov dword ptr D_1115C208, esi
        mov dword ptr D_1115C204, edi
        mov word ptr D_1115C230, ss
        mov word ptr D_1115C224, cs
        mov word ptr D_1115C200, ds
        mov word ptr D_1115C1FC, es
        mov word ptr D_1115C1F8, fs
        mov word ptr D_1115C1F4, gs
        pushfd
        pop dword ptr D_1115C228
        mov eax, dword ptr [ebp+0x0]
        mov dword ptr D_1115C21C, eax
        mov eax, dword ptr [ebp+0x4]
        mov dword ptr D_1115C220, eax
        lea eax, [ebp+0x8]
        mov dword ptr D_1115C22C, eax
        mov eax, dword ptr [ebp-0x320]
        mov eax, dword ptr D_1115C220
        mov dword ptr D_1115C124, eax
        mov dword ptr D_1115C118, 0xc0000409
        mov dword ptr D_1115C11C, 1
        cmp dword ptr [ebp+0xc], 0
        jbe skip_zero
        cmp dword ptr [ebp+0x10], 0
        jne skip_zero
        and dword ptr [ebp+0xc], 0
    skip_zero:
        cmp dword ptr [ebp+0xc], 0xe
        jbe skip_dec
        mov eax, dword ptr [ebp+0xc]
        dec eax
        mov dword ptr [ebp+0xc], eax
    skip_dec:
        mov eax, dword ptr [ebp+0xc]
        inc eax
        mov dword ptr D_1115C128, eax
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr [ebp+0x8]
        mov dword ptr D_1115C12C[eax], ecx
        and dword ptr [ebp-0x4], 0
        jmp loop_cond
    loop_inc:
        mov eax, dword ptr [ebp-0x4]
        inc eax
        mov dword ptr [ebp-0x4], eax
    loop_cond:
        mov eax, dword ptr [ebp-0x4]
        cmp eax, dword ptr [ebp+0xc]
        jae loop_end
        mov eax, dword ptr [ebp-0x4]
        mov ecx, dword ptr [ebp-0x4]
        mov edx, dword ptr [ebp+0x10]
        mov ecx, dword ptr [edx+ecx*4]
        mov dword ptr D_1115C130[eax*4], ecx
        jmp loop_inc
    loop_end:
        push offset D_1114E164
        call func_1111BE14
        mov esp, ebp
        pop ebp
        ret
    }
}
#pragma optimize("", on)

// Batch 22 Stream 1: 6B ff 25 import thunks
extern "C" {
    __declspec(dllimport) void __cdecl _lock(void);
    __declspec(dllimport) void __cdecl _unlock(void);
    __declspec(dllimport) void __cdecl _calloc_crt(void);
    __declspec(dllimport) void __cdecl __dllonexit(void);
    __declspec(dllimport) void __cdecl __CppXcptFilter(void);
    __declspec(dllimport) void __cdecl _amsg_exit(void);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_1111BDFC(void) { _lock(); }
    void __cdecl func_1111BE02(void) { _unlock(); }
    void __cdecl func_1111BE08(void) { _calloc_crt(); }
    void __cdecl func_1111BE0E(void) { __dllonexit(); }
    void __cdecl func_1111C144(void) { __CppXcptFilter(); }
    void __cdecl func_1111C14A(void) { _amsg_exit(); }
}
#pragma optimize("", on)
