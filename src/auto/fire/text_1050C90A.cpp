/* 18 functions from 0x1050C90A to 0x1050CD0D, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" unsigned int D_10514028;
extern "C" void __fastcall func_1050C503(int);
extern "C" int __cdecl func_1050CD26(int*, void (__fastcall*)(int), int, int, int, int);
extern "C" int func_1050C969(int a0, int a1, int a2, int a3) {
  return func_1050CD26((int*)&D_10514028, func_1050C503, a0, a1, a2, a3);
}

extern "C" __declspec(dllimport) int __cdecl IsDebuggerPresent(void);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void func_1050C99E(int param_1)
{
  extern int D_10516DCC;
  int func_1050CD2C(...);
  int func_1050CD32(...);
  int func_1050CD38(...);
  D_10516DCC = IsDebuggerPresent();
  func_1050CD2C(1);
  func_1050CD32(param_1);
  if (D_10516DCC == 0) {
    func_1050CD2C(1);
  }
  func_1050CD38(0xc0000409);
  return;
}
#pragma optimize("", on)
int func_1050CC00(void *p) {
    if (*(unsigned short*)p != 0x5a4d) return 0;
    unsigned char *pe = (unsigned char*)p + *(unsigned int*)((char*)p + 0x3c);
    if (*(unsigned int*)pe != 0x4550) return 0;
    return *(unsigned short*)(pe + 0x18) == 0x10b;
}

extern "C" void (*D_1050FA90[])();
__declspec(naked) void __cdecl func_1050CCCD(void) {
    __asm {
        push esi
        push edi
        mov esi, offset D_1050FA90
        mov edi, offset D_1050FA90
        jmp check
    loop_top:
        mov eax, [esi]
        test eax, eax
        je next
        call eax
    next:
        add esi, 4
    check:
        cmp esi, edi
        jb loop_top
        pop edi
        pop esi
        ret
    }
}

extern "C" void (*D_1050FA98[])();
__declspec(naked) void __cdecl func_1050CCED(void) {
    __asm {
        push esi
        push edi
        mov esi, offset D_1050FA98
        mov edi, offset D_1050FA98
        jmp check
    loop_top:
        mov eax, [esi]
        test eax, eax
        je next
        call eax
    next:
        add esi, 4
    check:
        cmp esi, edi
        jb loop_top
        pop edi
        pop esi
        ret
    }
}

void* func_1050CAF0(unsigned char* base,unsigned int rva) {
    unsigned char* pe=base+*reinterpret_cast<unsigned int*>(base+0x3c);
    unsigned int n=*reinterpret_cast<unsigned short*>(pe+6);
    unsigned char* hdr=pe+0x18+*reinterpret_cast<unsigned short*>(pe+0x14);
    for(unsigned int i=0;i<n;++i,hdr+=0x28) {
        unsigned int begin=*reinterpret_cast<unsigned int*>(hdr+0xc);
        if(rva>=begin && rva<begin+*reinterpret_cast<unsigned int*>(hdr+8)) return hdr;
    }
    return 0;
}

#pragma optimize("s", on)
extern "C" {
extern unsigned int D_10514028;
extern unsigned int D_1051402C;
extern void (__stdcall* _imp__GetSystemTimeAsFileTime)(unsigned int*);
extern unsigned int (__stdcall* _imp__GetCurrentThreadId)(void);
extern unsigned int (__stdcall* _imp__GetCurrentProcessId)(void);
extern int (__stdcall* _imp__QueryPerformanceCounter)(unsigned int*);
}
void __cdecl func_1050CC31(void) {
    unsigned ft[2] = {0, 0};
    unsigned existing = D_10514028;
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
        D_10514028 = cookie;
        D_1051402C = ~cookie;
    } else {
        D_1051402C = ~existing;
    }
}
#pragma optimize("", on)

/* batch13_stream1: GS-failure clones */
extern "C" int __stdcall func_1050CD44(unsigned int);
extern "C" int D_10516BB0;
extern "C" int D_10516BAC;
extern "C" int D_10516BA8;
extern "C" int D_10516BA4;
extern "C" int D_10516BA0;
extern "C" int D_10516B9C;
extern "C" short D_10516BC8;
extern "C" short D_10516BBC;
extern "C" short D_10516B98;
extern "C" short D_10516B94;
extern "C" short D_10516B90;
extern "C" short D_10516B8C;
extern "C" int D_10516BC0;
extern "C" int D_10516BB4;
extern "C" int D_10516BB8;
extern "C" int D_10516BC4;
extern "C" int D_10516B00;
extern "C" int D_10516ABC;
extern "C" int D_10516AB0;
extern "C" int D_10516AB4;
extern "C" int D_10516AC0;
extern "C" int D_10516AC4[];
extern "C" int D_1050F474;

#pragma optimize("", off)
extern "C" __declspec(naked) void __cdecl func_1050C9DB(void) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x324
        push 0x17
        call func_1050CD44
        test eax, eax
        je skip_ff
        push 2
        pop ecx
        _emit 0xcd
        _emit 0x29
    skip_ff:
        mov dword ptr D_10516BB0, eax
        mov dword ptr D_10516BAC, ecx
        mov dword ptr D_10516BA8, edx
        mov dword ptr D_10516BA4, ebx
        mov dword ptr D_10516BA0, esi
        mov dword ptr D_10516B9C, edi
        mov word ptr D_10516BC8, ss
        mov word ptr D_10516BBC, cs
        mov word ptr D_10516B98, ds
        mov word ptr D_10516B94, es
        mov word ptr D_10516B90, fs
        mov word ptr D_10516B8C, gs
        pushfd
        pop dword ptr D_10516BC0
        mov eax, dword ptr [ebp+0x0]
        mov dword ptr D_10516BB4, eax
        mov eax, dword ptr [ebp+0x4]
        mov dword ptr D_10516BB8, eax
        lea eax, [ebp+0x8]
        mov dword ptr D_10516BC4, eax
        mov eax, dword ptr [ebp-0x324]
        mov dword ptr D_10516B00, 0x10001
        mov eax, dword ptr D_10516BB8
        mov dword ptr D_10516ABC, eax
        mov dword ptr D_10516AB0, 0xc0000409
        mov dword ptr D_10516AB4, 1
        mov dword ptr D_10516AC0, 1
        push 4
        pop eax
        imul eax, eax, 0
        mov dword ptr D_10516AC4[eax], 2
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr D_10514028
        mov dword ptr [ebp+eax-0x8], ecx
        push 4
        pop eax
        shl eax, 0
        mov ecx, dword ptr D_1051402C
        mov dword ptr [ebp+eax-0x8], ecx
        push offset D_1050F474
        call func_1050C99E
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
    __declspec(dllimport) void __cdecl __dllonexit(void);
    __declspec(dllimport) void __cdecl __CppXcptFilter(void);
    __declspec(dllimport) void __cdecl _amsg_exit(void);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_1050C98C(void) { _lock(); }
    void __cdecl func_1050C992(void) { _unlock(); }
    void __cdecl func_1050C998(void) { __dllonexit(); }
    void __cdecl func_1050CADC(void) { __CppXcptFilter(); }
    void __cdecl func_1050CAE2(void) { _amsg_exit(); }
}
#pragma optimize("", on)


extern "C" __declspec(naked) void func_1050C955() {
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
