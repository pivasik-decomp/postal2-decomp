/* 28 functions from 0x10028547 to 0x10028D39, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_10028547(void) {
    int func_10028690(...);
    func_10028690(0, 0, 1);
}

void func_100285DA(undefined4 param_1)
{
  int func_10028690(...);
  func_10028690(param_1,1,0);
  return;
}

void func_1002867E(void) {
    int func_1002BDAA(...);
    func_1002BDAA(8);
}

void func_10028687(void) {
    int func_1002BF14(...);
    func_1002BF14(8);
}

extern "C" __declspec(dllimport) int __cdecl IsDebuggerPresent(void);
extern "C" void func_100288C9(int param_1)
{
  extern int D_10042C2C;
  int func_1002CCD0(...);
  int func_1002B911(...);
  int func_1002B8FC(...);
  D_10042C2C = IsDebuggerPresent();
  func_1002CCD0(1);
  func_1002B911(param_1);
  if (D_10042C2C == 0) {
    func_1002CCD0(1);
  }
  func_1002B8FC(0xc0000409);
  return;
}

void func_10028B21(void) {
    int func_1002BF14(...);
    func_1002BF14(13);
}

void func_10028B2D(void) {
    int func_1002BF14(...);
    func_1002BF14(12);
}

#pragma optimize("s",on)
#pragma optimize("y",off)
void func_10028B36(int param_1)
{
  extern undefined4 D_10040070;
  int func_1002B5B4(...);
  int func_1002B5D3(...);
  int __stdcall func_10028A01(int);
  if (D_10040070 != -1) {
    if (param_1 == 0) {
      param_1 = func_1002B5B4(D_10040070);
    }
    func_1002B5D3(D_10040070,0);
    func_10028A01((int)(param_1));
  }
  return;
}
#pragma optimize("",on)

u32 *func_10028B84(void);
void func_1002852B(u32);
u32 *func_10028B6C(void) {
    u32 *p = func_10028B84();
    if (p == 0)
        func_1002852B(0x10);
    return p;
}

void func_10028C94(void) {
    int func_1002BF14(...);
    func_1002BF14(13);
}

void func_10028C9D(void) {
    int func_1002BF14(...);
    func_1002BF14(12);
}

#pragma optimize("s", on)
extern int D_10040070;
extern "C" void func_1002B595(int);
extern "C" void func_1002BDDE(void);
void func_10028D1C(void) {
  int v = D_10040070;
  if (v != -1) {
    func_1002B595(v);
    D_10040070 = -1;
  }
  func_1002BDDE();
}


#pragma optimize("s", on)
int func_1002865C(int (**pfbegin)(), int (**pfend)()) {
  int ret = 0;
  while (pfbegin < pfend && ret == 0) {
    if (*pfbegin != 0)
      ret = (**pfbegin)();
    ++pfbegin;
  }
  return ret;
}

int* func_1002C177();
void func_1002BD6F();
extern void* D_10042C40;
extern "C" unsigned int (__stdcall* _imp__HeapSize)(void*,unsigned int,const void*);
unsigned int func_100287BF(const void* p) {
    if(!p) {
        *func_1002C177()=22; func_1002BD6F();
        return ~0u;
    }
    return _imp__HeapSize(D_10042C40,0,p);
}

extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern "C" void func_1002C1F1(void*);
extern "C" void func_1002BD37(void*);
extern "C" void func_1002A80C(void*);
extern "C" void func_1002C20B(void*);
extern "C" void func_100281C9(void*);
extern "C" void func_1002C41C(void*);
extern "C" void func_1002B663();
#pragma optimize("y",on)
void func_100285EE() {
 void* encoded=_imp__EncodePointer(0);
 func_1002C1F1(encoded);
 func_1002BD37(encoded);
 func_1002A80C(encoded);
 func_1002C20B(encoded);
 func_100281C9(encoded);
 func_1002C41C(encoded);
 func_1002B663();
}
#pragma optimize("y",off)

extern int D_10040070;
extern "C" unsigned (__stdcall* _imp__GetLastError)();
extern "C" void (__stdcall* _imp__SetLastError)(unsigned);
extern "C" unsigned (__stdcall* _imp__GetCurrentThreadId)();
extern "C" unsigned* func_1002B5B4(int);
extern "C" unsigned* func_100287F0(unsigned,unsigned);
extern "C" int func_1002B5D3(int,unsigned*);
extern "C" void func_10028BF3(unsigned*,void*);
extern "C" void func_1002B416(void*);
#pragma optimize("s",on)
#pragma optimize("y",on)
u32* func_10028B84() {
 unsigned last=_imp__GetLastError();
 unsigned* p=func_1002B5B4(D_10040070);
 if(!p) {
  p=func_100287F0(1,0x3bc);
  if(p) {
   if(func_1002B5D3(D_10040070,p)) {
    func_10028BF3(p,0);
    unsigned id=_imp__GetCurrentThreadId();
    p[1]=0xffffffffu;
    p[0]=id;
   }else{func_1002B416(p);p=0;}
  }
 }
 _imp__SetLastError(last);
 return p;
}
#pragma optimize("",on)

#include <intrin.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern unsigned int D_10042908;
void* func_1002CB19(unsigned int);
void func_1002B8EE(unsigned int);
#pragma optimize("s",on)
#pragma optimize("y",off)
void* func_10028838(unsigned int size) {
 unsigned budget=D_10042908,wait=0;void* pointer;
 do {
  pointer=func_1002CB19(size);if(pointer||!budget)break;
  func_1002B8EE(wait);budget=D_10042908;wait+=1000;
  if(wait>budget){_ReadWriteBarrier();wait=~0u;}
 }while(wait!=~0u);
 return pointer;
}
#pragma optimize("",on)

extern "C" unsigned int D_10042908;
extern "C" void * __cdecl func_1002CBAB(void *ptr, unsigned int size);
extern "C" void * __cdecl func_1002CC56(unsigned int num, unsigned int size, int *errno_tmp);
extern "C" void * __cdecl func_1002887F(void *ptr, unsigned int size) {
    void *pvReturn;
    unsigned int retry = 0;
    for (;;) {
        pvReturn = func_1002CBAB(ptr, size);
        if (pvReturn || size == 0 || D_10042908 == 0)
            break;
        func_1002B8EE(retry);
        retry += 1000;
        if (retry > D_10042908)
            retry = (unsigned int)-1;
        if (retry == (unsigned int)-1)
            break;
    }
    return pvReturn;
}

extern "C" unsigned * __cdecl func_100287F0(unsigned num, unsigned size) {
    unsigned *pvReturn;
    unsigned int retry = 0;
    for (;;) {
        pvReturn = (unsigned *)func_1002CC56(num, size, 0);
        if (pvReturn || D_10042908 == 0)
            break;
        func_1002B8EE(retry);
        retry += 1000;
        if (retry > D_10042908)
            retry = (unsigned int)-1;
        if (retry == (unsigned int)-1)
            break;
    }
    return pvReturn;
}

typedef void (__cdecl *PFV_10028626)(void);
extern "C" void __cdecl func_10028626(PFV_10028626 *pfbegin, PFV_10028626 *pfend) {
    while (pfbegin < pfend) {
        if (*pfbegin != 0)
            (**pfbegin)();
        ++pfbegin;
    }
}

/* _func_10028CA6 */
extern "C" int __cdecl func_1002BEDB(void);
extern "C" int __cdecl func_1002B577(int (__stdcall *callback)(int));
extern "C" int __stdcall func_10028A01(int);

extern "C" int __cdecl func_10028CA6(void) {
    unsigned *ptd;
    func_100285EE();
    if (!func_1002BEDB()) {
        func_10028D1C();
        return 0;
    }
    if ((D_10040070 = func_1002B577(func_10028A01)) == -1) {
        func_10028D1C();
        return 0;
    }
    if ((ptd = func_100287F0(1, 0x3bc)) != 0 && func_1002B5D3(D_10040070, ptd)) {
        func_10028BF3(ptd, 0);
        ptd[0] = _imp__GetCurrentThreadId();
        ptd[1] |= (unsigned)-1;
        return 1;
    }
    func_10028D1C();
    return 0;
}

/* _func_10028556 */
typedef void (__cdecl *FnInitVoid_func_10028556)(void);
typedef int (__cdecl *FnInitInt_func_10028556)(void);
typedef void (__cdecl *FnFPInit_func_10028556)(int);
typedef int (__stdcall *FnRawDllMain_func_10028556)(void *, unsigned long, void *);

extern "C" FnFPInit_func_10028556 D_10036188;
extern "C" int __cdecl func_1002B9C0(void *);
extern "C" void __cdecl func_1002A7AA(void);
extern "C" FnInitInt_func_10028556 D_10035450[];
extern "C" FnInitInt_func_10028556 D_10035464[];
extern "C" void __cdecl func_1002B947(void);
extern "C" int __cdecl func_1002791E(FnInitVoid_func_10028556);
extern "C" FnInitVoid_func_10028556 D_10035404[];
extern "C" FnInitVoid_func_10028556 D_1003544C[];
extern "C" FnRawDllMain_func_10028556 D_10044748;

extern "C" int __cdecl func_10028556(int initFloatingPrecision) {
    int initret;
    if (D_10036188 != 0 && func_1002B9C0((void *)&D_10036188)) {
        D_10036188(initFloatingPrecision);
    }
    func_1002A7AA();
    initret = func_1002865C(D_10035450, D_10035464);
    if (initret != 0) {
        return initret;
    }
    func_1002791E(func_1002B947);
    func_10028626(D_10035404, D_1003544C);
    if (D_10044748 != 0 && func_1002B9C0((void *)&D_10044748)) {
        D_10044748(0, 2, 0);
    }
    return 0;
}

/* batch15_stream1 */
extern "C" int D_10040054;
/* batch13_stream1: GS-failure clones */
extern "C" int __stdcall func_10033AC6(unsigned int);
extern "C" int D_10042A10;
extern "C" int D_10042A0C;
extern "C" int D_10042A08;
extern "C" int D_10042A04;
extern "C" int D_10042A00;
extern "C" int D_100429FC;
extern "C" short D_10042A28;
extern "C" short D_10042A1C;
extern "C" short D_100429F8;
extern "C" short D_100429F4;
extern "C" short D_100429F0;
extern "C" short D_100429EC;
extern "C" int D_10042A20;
extern "C" int D_10042A14;
extern "C" int D_10042A18;
extern "C" int D_10042A24;
extern "C" int D_10042960;
extern "C" int D_1004291C;
extern "C" int D_10042910;
extern "C" int D_10042914;
extern "C" int D_10042920;
extern "C" int D_10042924[];
extern "C" int D_10040058;
extern "C" int D_1003620C;
extern "C" int D_10042928[];

#pragma optimize("", off)
extern "C" __declspec(naked) void __cdecl func_10028906(void) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x324
        push 0x17
        call func_10033AC6
        test eax, eax
        je skip_ff
        push 2
        pop ecx
        _emit 0xcd
        _emit 0x29
    skip_ff:
        mov dword ptr D_10042A10, eax
        mov dword ptr D_10042A0C, ecx
        mov dword ptr D_10042A08, edx
        mov dword ptr D_10042A04, ebx
        mov dword ptr D_10042A00, esi
        mov dword ptr D_100429FC, edi
        mov word ptr D_10042A28, ss
        mov word ptr D_10042A1C, cs
        mov word ptr D_100429F8, ds
        mov word ptr D_100429F4, es
        mov word ptr D_100429F0, fs
        mov word ptr D_100429EC, gs
        pushfd
        pop dword ptr D_10042A20
        mov eax, dword ptr [ebp+0x0]
        mov dword ptr D_10042A14, eax
        mov eax, dword ptr [ebp+0x4]
        mov dword ptr D_10042A18, eax
        lea eax, [ebp+0x8]
        mov dword ptr D_10042A24, eax
        mov eax, dword ptr [ebp-0x324]
        mov dword ptr D_10042960, 0x10001
        mov eax, dword ptr D_10042A18
        mov dword ptr D_1004291C, eax
        mov dword ptr D_10042910, 0xc0000409
        mov dword ptr D_10042914, 1
        mov dword ptr D_10042920, 1
        push 4
        pop eax
        imul eax, eax, 0
        mov dword ptr D_10042924[eax], 2
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr D_10040054
        mov dword ptr [ebp+eax-0x8], ecx
        push 4
        pop eax
        shl eax, 0
        mov ecx, dword ptr D_10040058
        mov dword ptr [ebp+eax-0x8], ecx
        push offset D_1003620C
        call func_100288C9
        mov esp, ebp
        pop ebp
        ret
    }
}