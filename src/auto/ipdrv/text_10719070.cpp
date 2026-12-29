/* 5 functions from 0x10719070 to 0x1071939A, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" int (__stdcall* _imp__IsDebuggerPresent)(void);
extern "C" int D_1073374C;
extern "C" void __cdecl func_1071981A(int);
extern "C" void __cdecl func_10719820(unsigned int);
extern "C" void __cdecl func_10719826(unsigned int);
#pragma optimize("gs", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_10719070(unsigned int code)
{
  D_1073374C = _imp__IsDebuggerPresent();
  func_1071981A(1);
  func_10719820(code);
  if (!D_1073374C) {
    func_1071981A(1);
  }
  func_10719826(0xc0000409u);
}
#pragma optimize("", on)

#pragma optimize("", off)
void __stdcall func_107191B4(int);
void func_107191A8(void) {
    func_107191B4(8);
}
#pragma optimize("", on)

/* batch13_stream1: GS-failure clones */
extern "C" int __stdcall func_10719AA0(unsigned int);
extern "C" int D_10733530;
extern "C" int D_1073352C;
extern "C" int D_10733528;
extern "C" int D_10733524;
extern "C" int D_10733520;
extern "C" int D_1073351C;
extern "C" short D_10733548;
extern "C" short D_1073353C;
extern "C" short D_10733518;
extern "C" short D_10733514;
extern "C" short D_10733510;
extern "C" short D_1073350C;
extern "C" int D_10733540;
extern "C" int D_10733534;
extern "C" int D_10733538;
extern "C" int D_10733544;
extern "C" int D_10733480;
extern "C" int D_1073343C;
extern "C" int D_10733430;
extern "C" int D_10733434;
extern "C" int D_10733440;
extern "C" int D_10733444[];
extern "C" int D_1072F0B0;
extern "C" int D_1072F0B4;
extern "C" int D_1072624C;
extern "C" int D_10733448[];

#pragma optimize("", off)
extern "C" __declspec(naked) void __cdecl func_107190AD(void) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x324
        push 0x17
        call func_10719AA0
        test eax, eax
        je skip_ff
        push 2
        pop ecx
        _emit 0xcd
        _emit 0x29
    skip_ff:
        mov dword ptr D_10733530, eax
        mov dword ptr D_1073352C, ecx
        mov dword ptr D_10733528, edx
        mov dword ptr D_10733524, ebx
        mov dword ptr D_10733520, esi
        mov dword ptr D_1073351C, edi
        mov word ptr D_10733548, ss
        mov word ptr D_1073353C, cs
        mov word ptr D_10733518, ds
        mov word ptr D_10733514, es
        mov word ptr D_10733510, fs
        mov word ptr D_1073350C, gs
        pushfd
        pop dword ptr D_10733540
        mov eax, dword ptr [ebp+0x0]
        mov dword ptr D_10733534, eax
        mov eax, dword ptr [ebp+0x4]
        mov dword ptr D_10733538, eax
        lea eax, [ebp+0x8]
        mov dword ptr D_10733544, eax
        mov eax, dword ptr [ebp-0x324]
        mov dword ptr D_10733480, 0x10001
        mov eax, dword ptr D_10733538
        mov dword ptr D_1073343C, eax
        mov dword ptr D_10733430, 0xc0000409
        mov dword ptr D_10733434, 1
        mov dword ptr D_10733440, 1
        push 4
        pop eax
        imul eax, eax, 0
        mov dword ptr D_10733444[eax], 2
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr D_1072F0B0
        mov dword ptr [ebp+eax-0x8], ecx
        push 4
        pop eax
        shl eax, 0
        mov ecx, dword ptr D_1072F0B4
        mov dword ptr [ebp+eax-0x8], ecx
        push offset D_1072624C
        call func_10719070
        mov esp, ebp
        pop ebp
        ret
    }
}
#pragma optimize("", on)


#pragma optimize("", off)
extern "C" __declspec(noreturn) __declspec(naked) void __cdecl func_107191B4(unsigned int) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x31c
        push 0x17
        call func_10719AA0
        test eax, eax
        je skip_ff
        mov ecx, dword ptr [ebp+0x8]
        _emit 0xcd
        _emit 0x29
    skip_ff:
        mov dword ptr D_10733530, eax
        mov dword ptr D_1073352C, ecx
        mov dword ptr D_10733528, edx
        mov dword ptr D_10733524, ebx
        mov dword ptr D_10733520, esi
        mov dword ptr D_1073351C, edi
        mov word ptr D_10733548, ss
        mov word ptr D_1073353C, cs
        mov word ptr D_10733518, ds
        mov word ptr D_10733514, es
        mov word ptr D_10733510, fs
        mov word ptr D_1073350C, gs
        pushfd
        pop dword ptr D_10733540
        mov eax, dword ptr [ebp+0x0]
        mov dword ptr D_10733534, eax
        mov eax, dword ptr [ebp+0x4]
        mov dword ptr D_10733538, eax
        lea eax, [ebp+0x8]
        mov dword ptr D_10733544, eax
        mov eax, dword ptr [ebp-0x31c]
        mov eax, dword ptr D_10733538
        mov dword ptr D_1073343C, eax
        mov dword ptr D_10733430, 0xc0000409
        mov dword ptr D_10733434, 1
        mov dword ptr D_10733440, 1
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr [ebp+0x8]
        mov dword ptr D_10733444[eax], ecx
        push offset D_1072624C
        call func_10719070
        mov esp, ebp
        pop ebp
        ret
    }
}
#pragma optimize("", on)


#pragma optimize("", off)
extern "C" __declspec(naked) void __cdecl func_10719284(unsigned int, unsigned int, void**) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x320
        push 0x17
        call func_10719AA0
        test eax, eax
        je skip_ff
        mov ecx, dword ptr [ebp+0x8]
        _emit 0xcd
        _emit 0x29
    skip_ff:
        mov dword ptr D_10733530, eax
        mov dword ptr D_1073352C, ecx
        mov dword ptr D_10733528, edx
        mov dword ptr D_10733524, ebx
        mov dword ptr D_10733520, esi
        mov dword ptr D_1073351C, edi
        mov word ptr D_10733548, ss
        mov word ptr D_1073353C, cs
        mov word ptr D_10733518, ds
        mov word ptr D_10733514, es
        mov word ptr D_10733510, fs
        mov word ptr D_1073350C, gs
        pushfd
        pop dword ptr D_10733540
        mov eax, dword ptr [ebp+0x0]
        mov dword ptr D_10733534, eax
        mov eax, dword ptr [ebp+0x4]
        mov dword ptr D_10733538, eax
        lea eax, [ebp+0x8]
        mov dword ptr D_10733544, eax
        mov eax, dword ptr [ebp-0x320]
        mov eax, dword ptr D_10733538
        mov dword ptr D_1073343C, eax
        mov dword ptr D_10733430, 0xc0000409
        mov dword ptr D_10733434, 1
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
        mov dword ptr D_10733440, eax
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr [ebp+0x8]
        mov dword ptr D_10733444[eax], ecx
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
        mov dword ptr D_10733448[eax*4], ecx
        jmp loop_inc
    loop_end:
        push offset D_1072624C
        call func_10719070
        mov esp, ebp
        pop ebp
        ret
    }
}
#pragma optimize("", on)
