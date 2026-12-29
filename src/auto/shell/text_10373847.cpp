/* 28 functions from 0x10373847 to 0x10374039, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" int D_10387030;
extern "C" void func_103763F4(int);
extern "C" void func_10376C7E(void);

extern "C" void func_10373847(void) {
    int func_10373990(...);
    func_10373990(0, 0, 1);
}

void func_103738DA(undefined4 param_1)
{
  int func_10373990(...);
  func_10373990(param_1,1,0);
  return;
}

#pragma optimize("s", on)
extern "C" int __cdecl func_1037395C(int (**pfbegin)(), int (**pfend)()) {
  int ret = 0;
  while (pfbegin < pfend && ret == 0) {
    if (*pfbegin != 0)
      ret = (**pfbegin)();
    ++pfbegin;
  }
  return ret;
}
extern "C" void func_1037397E(void) {
    int func_10376C4A(...);
    func_10376C4A(8);
}

void func_10373987(void) {
    int func_10376DB4(...);
    func_10376DB4(8);
}

extern "C" __declspec(dllimport) int __cdecl IsDebuggerPresent(void);
extern "C" void func_10373BC9(int param_1)
{
  extern int D_103899EC;
  int func_10377B7D(...);
  int func_10376770(...);
  int func_1037675B(...);
  D_103899EC = IsDebuggerPresent();
  func_10377B7D(1);
  func_10376770(param_1);
  if (D_103899EC == 0) {
    func_10377B7D(1);
  }
  func_1037675B(0xc0000409);
  return;
}

extern "C" void func_10373E21(void) {
    int func_10376DB4(...);
    func_10376DB4(13);
}

extern "C" void func_10373E2D(void) {
    int func_10376DB4(...);
    func_10376DB4(12);
}

extern "C" void func_10373E36(int param_1) {
    extern int D_10387030;
    int func_10376413(int);
    void func_10376432(int, int);
    void __stdcall func_10373D01(int);
    if (D_10387030 != -1) {
        if (param_1 == 0)
            param_1 = func_10376413(D_10387030);
        func_10376432(D_10387030, 0);
        func_10373D01(param_1);
    }
}

u32 *func_10373E84(void);
void func_1037382B(u32);
u32 *func_10373E6C(void) {
    u32 *p = func_10373E84();
    if (p == 0)
        func_1037382B(0x10);
    return p;
}

extern "C" void func_10373F94(void) {
    int func_10376DB4(...);
    func_10376DB4(13);
}

extern "C" void func_10373F9D(void) {
    int func_10376DB4(...);
    func_10376DB4(12);
}

#pragma optimize("s", on)
extern "C" void func_1037401C(void) {
  int v = D_10387030;
  if (v != -1) {
    func_103763F4(v);
    D_10387030 = -1;
  }
  func_10376C7E();
}

extern "C" int* func_10377017();
extern "C" void func_10376C0F();
extern "C" void* D_103899FC;
extern "C" unsigned int (__stdcall* _imp__HeapSize)(void*,unsigned int,const void*);
extern "C" unsigned int func_10373ABF(const void* p) {
    if(!p) {
        *func_10377017()=22; func_10376C0F();
        return ~0u;
    }
    return _imp__HeapSize(D_103899FC,0,p);
}

extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern "C" void func_10377091(void*);
extern "C" void func_10376BD7(void*);
extern "C" void func_1037709E(void*);
extern "C" void func_103770B8(void*);
extern "C" void func_103734C4(void*);
extern "C" void func_103772C9(void*);
extern "C" void func_103764C2();
#pragma optimize("y",on)
extern "C" void func_103738EE() {
 void* encoded=_imp__EncodePointer(0);
 func_10377091(encoded);
 func_10376BD7(encoded);
 func_1037709E(encoded);
 func_103770B8(encoded);
 func_103734C4(encoded);
 func_103772C9(encoded);
 func_103764C2();
}
#pragma optimize("y",off)

extern "C" int D_10387030;
extern "C" unsigned (__stdcall* _imp__GetLastError)();
extern "C" void (__stdcall* _imp__SetLastError)(unsigned);
extern "C" unsigned (__stdcall* _imp__GetCurrentThreadId)();
extern "C" unsigned* func_10376413(int);
extern "C" unsigned* func_10373AF0(unsigned,unsigned);
extern "C" int func_10376432(int,unsigned*);
extern "C" void func_10373EF3(unsigned*,void*);
extern "C" void func_10376275(void*);
#pragma optimize("s",on)
#pragma optimize("y",on)
u32* func_10373E84() {
 unsigned last=_imp__GetLastError();
 unsigned* p=func_10376413(D_10387030);
 if(!p) {
  p=func_10373AF0(1,0x3bc);
  if(p) {
   if(func_10376432(D_10387030,p)) {
    func_10373EF3(p,0);
    unsigned id=_imp__GetCurrentThreadId();
    p[1]=0xffffffffu;
    p[0]=id;
   }else{func_10376275(p);p=0;}
  }
 }
 _imp__SetLastError(last);
 return p;
}
#pragma optimize("",on)

#include <intrin.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned int D_103896CC;
extern "C" void* func_103779C6(unsigned int);
extern "C" void func_1037674D(unsigned int);
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" void* func_10373B38(unsigned int size) {
 unsigned budget=D_103896CC,wait=0;void* pointer;
 do {
  pointer=func_103779C6(size);if(pointer||!budget)break;
  func_1037674D(wait);budget=D_103896CC;wait+=1000;
  if(wait>budget){_ReadWriteBarrier();wait=~0u;}
 }while(wait!=~0u);
 return pointer;
}
#pragma optimize("",on)

/* batch4_stream1: 100.0% ordinary match (_mtinit) */
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_10376D7B(void);
extern "C" void __stdcall func_10373D01(unsigned int *);
extern "C" int __cdecl func_103763D6(void (__stdcall *cb)(unsigned int *));
extern "C" int __cdecl func_10373FA6(void) {
    unsigned int *ptd;
    func_103738EE();
    if (!func_10376D7B()) {
        func_1037401C();
        return 0;
    }
    D_10387030 = func_103763D6(func_10373D01);
    if (D_10387030 == -1) {
        func_1037401C();
        return 0;
    }
    ptd = func_10373AF0(1, 0x3bc);
    if (ptd == 0 || !func_10376432(D_10387030, ptd)) {
        func_1037401C();
        return 0;
    }
    func_10373EF3(ptd, 0);
    ptd[0] = _imp__GetCurrentThreadId();
    ptd[1] = 0xFFFFFFFFu;
    return 1;
}
#pragma optimize("", on)

typedef void (__cdecl *b7_PVFV)(void);
typedef int (__cdecl *b7_PIFV)(void);
extern "C" int (__cdecl *D_1037F8DC)(int);
extern "C" int (__stdcall *D_1038B508)(void*, int, void*);
extern "C" b7_PIFV D_1037F24C[];
extern "C" b7_PIFV D_1037F260[];
extern "C" b7_PVFV D_1037F234[];
extern "C" b7_PVFV D_1037F248[];
extern "C" int __cdecl func_10376860(void*);
extern "C" void __cdecl func_10373926(b7_PVFV*, b7_PVFV*);
extern "C" void __cdecl func_10375AAA(void);
extern "C" void __cdecl func_103767A6(void);
extern "C" int __cdecl func_10372C48(b7_PVFV);
#pragma optimize("gs", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_10373856(int initFloatingPrecision) {
    if (D_1037F8DC != 0 && func_10376860((void*)&D_1037F8DC)) {
        D_1037F8DC(initFloatingPrecision);
    }
    func_10375AAA();
    int initret = func_1037395C(D_1037F24C, D_1037F260);
    if (initret != 0)
        return initret;
    func_10372C48(func_103767A6);
    func_10373926(D_1037F234, D_1037F248);
    if (D_1038B508 != 0 && func_10376860((void*)&D_1038B508)) {
        D_1038B508(0, 2, 0);
    }
    return 0;
}
#pragma optimize("", on)

/* batch13_stream1: GS-failure clones */
extern "C" int __stdcall func_1037E196(unsigned int);
extern "C" int D_103897D0;
extern "C" int D_103897CC;
extern "C" int D_103897C8;
extern "C" int D_103897C4;
extern "C" int D_103897C0;
extern "C" int D_103897BC;
extern "C" short D_103897E8;
extern "C" short D_103897DC;
extern "C" short D_103897B8;
extern "C" short D_103897B4;
extern "C" short D_103897B0;
extern "C" short D_103897AC;
extern "C" int D_103897E0;
extern "C" int D_103897D4;
extern "C" int D_103897D8;
extern "C" int D_103897E4;
extern "C" int D_10389720;
extern "C" int D_103896DC;
extern "C" int D_103896D0;
extern "C" int D_103896D4;
extern "C" int D_103896E0;
extern "C" int D_103896E4[];
extern "C" int D_1038701C;
extern "C" int D_10387020;
extern "C" int D_1037F90C;

#pragma optimize("", off)
extern "C" __declspec(naked) void __cdecl func_10373C06(void) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x324
        push 0x17
        call func_1037E196
        test eax, eax
        je skip_ff
        push 2
        pop ecx
        _emit 0xcd
        _emit 0x29
    skip_ff:
        mov dword ptr D_103897D0, eax
        mov dword ptr D_103897CC, ecx
        mov dword ptr D_103897C8, edx
        mov dword ptr D_103897C4, ebx
        mov dword ptr D_103897C0, esi
        mov dword ptr D_103897BC, edi
        mov word ptr D_103897E8, ss
        mov word ptr D_103897DC, cs
        mov word ptr D_103897B8, ds
        mov word ptr D_103897B4, es
        mov word ptr D_103897B0, fs
        mov word ptr D_103897AC, gs
        pushfd
        pop dword ptr D_103897E0
        mov eax, dword ptr [ebp+0x0]
        mov dword ptr D_103897D4, eax
        mov eax, dword ptr [ebp+0x4]
        mov dword ptr D_103897D8, eax
        lea eax, [ebp+0x8]
        mov dword ptr D_103897E4, eax
        mov eax, dword ptr [ebp-0x324]
        mov dword ptr D_10389720, 0x10001
        mov eax, dword ptr D_103897D8
        mov dword ptr D_103896DC, eax
        mov dword ptr D_103896D0, 0xc0000409
        mov dword ptr D_103896D4, 1
        mov dword ptr D_103896E0, 1
        push 4
        pop eax
        imul eax, eax, 0
        mov dword ptr D_103896E4[eax], 2
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr D_1038701C
        mov dword ptr [ebp+eax-0x8], ecx
        push 4
        pop eax
        shl eax, 0
        mov ecx, dword ptr D_10387020
        mov dword ptr [ebp+eax-0x8], ecx
        push offset D_1037F90C
        call func_10373BC9
        mov esp, ebp
        pop ebp
        ret
    }
}
#pragma optimize("", on)
