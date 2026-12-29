/* 6 functions from 0x102A1D7E to 0x102A20AE, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" __declspec(dllimport) int __cdecl IsDebuggerPresent(void);
extern "C" int D_1034704C;
extern "C" void __cdecl func_102A297A(unsigned int);
extern "C" void __cdecl func_102A2980(void*);
extern "C" void __cdecl func_102A2986(unsigned int);
extern "C" int (__stdcall* _imp__IsDebuggerPresent)(void);
extern "C" int __fastcall func_102A2D80(unsigned int);

extern "C" int D_10346E30, D_10346E2C, D_10346E28, D_10346E24, D_10346E20, D_10346E1C;
extern "C" short D_10346E48, D_10346E3C, D_10346E18, D_10346E14, D_10346E10, D_10346E0C;
extern "C" int D_10346E40, D_10346E34, D_10346E38, D_10346E44;
extern "C" int D_10346D80, D_10346D3C, D_10346D30, D_10346D34, D_10346D40;
extern "C" int D_10346D44[], D_10346D48[];
extern "C" int D_1030A120, D_1030A124;
extern "C" int D_102DCF30;

#pragma optimize("gs", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_102A1D84(void* p) {
    D_1034704C = _imp__IsDebuggerPresent();
    func_102A297A(1);
    func_102A2980(p);
    if (!D_1034704C) {
        func_102A297A(1);
    }
    func_102A2986(0xC0000409u);
}
#pragma optimize("", on)
#pragma optimize("", off)
extern "C" __declspec(noreturn) void __cdecl func_102A1EC8(unsigned int);

void func_102A1EBC(void) {
    func_102A1EC8(8);
}

extern "C" __declspec(noreturn) __declspec(naked) void __cdecl func_102A1EC8(unsigned int) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x31c
        push 0x17
        call func_102A2D80
        test eax, eax
        je skip_ff
        mov ecx, dword ptr [ebp+0x8]
        _emit 0xcd
        _emit 0x29
    skip_ff:
        mov dword ptr D_10346E30, eax
        mov dword ptr D_10346E2C, ecx
        mov dword ptr D_10346E28, edx
        mov dword ptr D_10346E24, ebx
        mov dword ptr D_10346E20, esi
        mov dword ptr D_10346E1C, edi
        mov word ptr D_10346E48, ss
        mov word ptr D_10346E3C, cs
        mov word ptr D_10346E18, ds
        mov word ptr D_10346E14, es
        mov word ptr D_10346E10, fs
        mov word ptr D_10346E0C, gs
        pushfd
        pop dword ptr D_10346E40
        mov eax, dword ptr [ebp+0x0]
        mov dword ptr D_10346E34, eax
        mov eax, dword ptr [ebp+0x4]
        mov dword ptr D_10346E38, eax
        lea eax, [ebp+0x8]
        mov dword ptr D_10346E44, eax
        mov eax, dword ptr [ebp-0x31c]
        mov eax, dword ptr D_10346E38
        mov dword ptr D_10346D3C, eax
        mov dword ptr D_10346D30, 0xc0000409
        mov dword ptr D_10346D34, 1
        mov dword ptr D_10346D40, 1
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr [ebp+0x8]
        mov dword ptr D_10346D44[eax], ecx
        push offset D_102DCF30
        call func_102A1D84
        mov esp, ebp
        pop ebp
        ret
    }
}

extern "C" __declspec(naked) void __cdecl func_102A1DC1(void) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x324
        push 0x17
        call func_102A2D80
        test eax, eax
        je skip_ff
        push 2
        pop ecx
        _emit 0xcd
        _emit 0x29
    skip_ff:
        mov dword ptr D_10346E30, eax
        mov dword ptr D_10346E2C, ecx
        mov dword ptr D_10346E28, edx
        mov dword ptr D_10346E24, ebx
        mov dword ptr D_10346E20, esi
        mov dword ptr D_10346E1C, edi
        mov word ptr D_10346E48, ss
        mov word ptr D_10346E3C, cs
        mov word ptr D_10346E18, ds
        mov word ptr D_10346E14, es
        mov word ptr D_10346E10, fs
        mov word ptr D_10346E0C, gs
        pushfd
        pop dword ptr D_10346E40
        mov eax, dword ptr [ebp+0x0]
        mov dword ptr D_10346E34, eax
        mov eax, dword ptr [ebp+0x4]
        mov dword ptr D_10346E38, eax
        lea eax, [ebp+0x8]
        mov dword ptr D_10346E44, eax
        mov eax, dword ptr [ebp-0x324]
        mov dword ptr D_10346D80, 0x10001
        mov eax, dword ptr D_10346E38
        mov dword ptr D_10346D3C, eax
        mov dword ptr D_10346D30, 0xc0000409
        mov dword ptr D_10346D34, 1
        mov dword ptr D_10346D40, 1
        push 4
        pop eax
        imul eax, eax, 0
        mov dword ptr D_10346D44[eax], 2
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr D_1030A120
        mov dword ptr [ebp+eax-0x8], ecx
        push 4
        pop eax
        shl eax, 0
        mov ecx, dword ptr D_1030A124
        mov dword ptr [ebp+eax-0x8], ecx
        push offset D_102DCF30
        call func_102A1D84
        mov esp, ebp
        pop ebp
        ret
    }
}

extern "C" __declspec(naked) void __cdecl func_102A1F98(unsigned int, unsigned int, void**) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x320
        push 0x17
        call func_102A2D80
        test eax, eax
        je skip_ff
        mov ecx, dword ptr [ebp+0x8]
        _emit 0xcd
        _emit 0x29
    skip_ff:
        mov dword ptr D_10346E30, eax
        mov dword ptr D_10346E2C, ecx
        mov dword ptr D_10346E28, edx
        mov dword ptr D_10346E24, ebx
        mov dword ptr D_10346E20, esi
        mov dword ptr D_10346E1C, edi
        mov word ptr D_10346E48, ss
        mov word ptr D_10346E3C, cs
        mov word ptr D_10346E18, ds
        mov word ptr D_10346E14, es
        mov word ptr D_10346E10, fs
        mov word ptr D_10346E0C, gs
        pushfd
        pop dword ptr D_10346E40
        mov eax, dword ptr [ebp+0x0]
        mov dword ptr D_10346E34, eax
        mov eax, dword ptr [ebp+0x4]
        mov dword ptr D_10346E38, eax
        lea eax, [ebp+0x8]
        mov dword ptr D_10346E44, eax
        mov eax, dword ptr [ebp-0x320]
        mov eax, dword ptr D_10346E38
        mov dword ptr D_10346D3C, eax
        mov dword ptr D_10346D30, 0xc0000409
        mov dword ptr D_10346D34, 1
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
        mov dword ptr D_10346D40, eax
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr [ebp+0x8]
        mov dword ptr D_10346D44[eax], ecx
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
        mov dword ptr D_10346D48[eax*4], ecx
        jmp loop_inc
    loop_end:
        push offset D_102DCF30
        call func_102A1D84
        mov esp, ebp
        pop ebp
        ret
    }
}

extern "C" int (__cdecl * const _imp__swscanf)(const wchar_t*, const wchar_t*);
#pragma optimize("gy", on)
extern "C" int __cdecl func_102A1D7E(const wchar_t* s, const wchar_t* fmt) {
    return _imp__swscanf(s, fmt);
}
#pragma optimize("", on)
