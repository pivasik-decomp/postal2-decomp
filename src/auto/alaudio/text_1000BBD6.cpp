/* 18 functions from 0x1000BBD6 to 0x1000BFDD, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" unsigned int D_10015014;
extern "C" void __fastcall func_1000B6C7(int);
extern "C" int __cdecl func_1000BFF6(int*, void (__fastcall*)(int), int, int, int, int);
extern "C" int func_1000BC39(int a0, int a1, int a2, int a3) {
  return func_1000BFF6((int*)&D_10015014, func_1000B6C7, a0, a1, a2, a3);
}

extern "C" __declspec(dllimport) int __cdecl IsDebuggerPresent(void);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void func_1000BC5C(int param_1)
{
  extern int D_10015B0C;
  int func_1000BFFE(...);
  int func_1000C004(...);
  int func_1000C00A(...);
  D_10015B0C = IsDebuggerPresent();
  func_1000BFFE(1);
  func_1000C004(param_1);
  if (D_10015B0C == 0) {
    func_1000BFFE(1);
  }
  func_1000C00A(0xc0000409);
  return;
}
#pragma optimize("", on)
extern "C" int func_1000BED0(void *p) {
    if (*(unsigned short*)p != 0x5a4d) return 0;
    unsigned char *pe = (unsigned char*)p + *(unsigned int*)((char*)p + 0x3c);
    if (*(unsigned int*)pe != 0x4550) return 0;
    return *(unsigned short*)(pe + 0x18) == 0x10b;
}

#pragma optimize("s",on)
extern void (*D_1000FC8C[])();extern "C" void (*InitializerEnd_1000FC8C[])();void func_1000BF9D(){for(void (**p)()=D_1000FC8C;p<InitializerEnd_1000FC8C;++p){if(*p)(*p)();}}
#pragma optimize("",on)

#pragma optimize("s",on)
extern void (*D_1000FC94[])();extern "C" void (*InitializerEnd_1000FC94[])();void func_1000BFBD(){for(void (**p)()=D_1000FC94;p<InitializerEnd_1000FC94;++p){if(*p)(*p)();}}
#pragma optimize("",on)

extern "C" void* func_1000BDC0(unsigned char* base,unsigned int rva) {
    unsigned char* pe=base+*reinterpret_cast<unsigned int*>(base+0x3c);
    unsigned int n=*reinterpret_cast<unsigned short*>(pe+6);
    unsigned char* hdr=pe+0x18+*reinterpret_cast<unsigned short*>(pe+0x14);
    for(unsigned int i=0;i<n;++i,hdr+=0x28) {
        unsigned int begin=*reinterpret_cast<unsigned int*>(hdr+0xc);
        if(rva>=begin && rva<begin+*reinterpret_cast<unsigned int*>(hdr+8)) return hdr;
    }
    return 0;
}

/* batch12_stream1: _func_1000BF01 (156B, __security_init_cookie) */
struct b12_FT_func_1000BF01 { unsigned int lo; unsigned int hi; };
extern "C" unsigned int D_10015014;
extern "C" unsigned int D_10015018;
extern "C" void (__stdcall *_imp__GetSystemTimeAsFileTime)(b12_FT_func_1000BF01 *);
extern "C" unsigned int (__stdcall *_imp__GetCurrentThreadId)(void);
extern "C" unsigned int (__stdcall *_imp__GetCurrentProcessId)(void);
extern "C" int (__stdcall *_imp__QueryPerformanceCounter)(b12_FT_func_1000BF01 *);
#pragma optimize("gs", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_1000BF01(void) {
    b12_FT_func_1000BF01 systime = { 0, 0 };
    b12_FT_func_1000BF01 perfcount;
    unsigned int cookie;
    if (D_10015014 != 0xBB40E64Eu && (D_10015014 & 0xFFFF0000u) != 0) {
        D_10015018 = ~D_10015014;
        return;
    }
    _imp__GetSystemTimeAsFileTime(&systime);
    cookie = systime.hi ^ systime.lo;
    cookie ^= _imp__GetCurrentThreadId();
    cookie ^= _imp__GetCurrentProcessId();
    _imp__QueryPerformanceCounter(&perfcount);
    cookie ^= perfcount.lo ^ perfcount.hi ^ (unsigned int)&cookie;
    if (cookie == 0xBB40E64Eu)
        cookie = 0xBB40E64Fu;
    else if ((cookie & 0xFFFF0000u) == 0)
        cookie |= (cookie | 0x4711u) << 16;
    D_10015014 = cookie;
    D_10015018 = ~cookie;
}
#pragma optimize("", on)

// Batch 22 Stream 1: 6B ff 25 import thunks
extern "C" {
    __declspec(dllimport) void __cdecl _lock(void);
    __declspec(dllimport) void __cdecl _unlock(void);
    __declspec(dllimport) void __cdecl __dllonexit(void);
    __declspec(dllimport) void __cdecl _amsg_exit(void);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_1000BD9A(void) { _lock(); }
    void __cdecl func_1000BDA0(void) { _unlock(); }
    void __cdecl func_1000BDA6(void) { __dllonexit(); }
    void __cdecl func_1000BDB2(void) { _amsg_exit(); }
}
#pragma optimize("", on)
