/* 28 functions from 0x1017DC17 to 0x1017E409, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern int D_1019A080;
extern "C" void func_10181805(int);
extern "C" void func_10182091(void);

void func_1017DC17(void) {
    int func_1017DD60(...);
    func_1017DD60(0, 0, 1);
}

void func_1017DCAA(undefined4 param_1)
{
  int func_1017DD60(...);
  func_1017DD60(param_1,1,0);
  return;
}

void func_1017DD4E(void) {
    int func_1018205D(...);
    func_1018205D(8);
}

void func_1017DD57(void) {
    int func_101821C7(...);
    func_101821C7(8);
}

extern "C" __declspec(dllimport) int __cdecl IsDebuggerPresent(void);
extern "C" void func_1017DF99(int param_1)
{
  extern int D_1019F99C;
  int func_10182818(...);
  int func_10181B81(...);
  int func_10181B6C(...);
  D_1019F99C = IsDebuggerPresent();
  func_10182818(1);
  func_10181B81(param_1);
  if (D_1019F99C == 0) {
    func_10182818(1);
  }
  func_10181B6C(0xc0000409);
  return;
}

void func_1017E1F1(void) {
    int func_101821C7(...);
    func_101821C7(13);
}

void func_1017E1FA(void) {
    int func_101821C7(...);
    func_101821C7(12);
}

void func_1017E1FD(void) {
    int func_101821C7(...);
    func_101821C7(12);
}

void func_1017E206(int param_1) {
    extern int D_1019A080;
    int func_10181824(int);
    void func_10181843(int, int);
    void __stdcall func_1017E0D1(int);
    if (D_1019A080 != -1) {
        if (param_1 == 0)
            param_1 = func_10181824(D_1019A080);
        func_10181843(D_1019A080, 0);
        func_1017E0D1(param_1);
    }
}

u32 *func_1017E254(void);
void func_1017DBFB(u32);
u32 *func_1017E23C(void) {
    u32 *p = func_1017E254();
    if (p == 0)
        func_1017DBFB(0x10);
    return p;
}

void func_1017E364(void) {
    int func_101821C7(...);
    func_101821C7(13);
}

void func_1017E36D(void) {
    int func_101821C7(...);
    func_101821C7(12);
}

void func_1017E3EC(void) {
  int v = D_1019A080;
  if (v != -1) {
    func_10181805(v);
    D_1019A080 = -1;
  }
  func_10182091();
}


#pragma optimize("s", on)
int func_1017DD2C(int (**pfbegin)(), int (**pfend)()) {
  int ret = 0;
  while (pfbegin < pfend && ret == 0) {
    if (*pfbegin != 0)
      ret = (**pfbegin)();
    ++pfbegin;
  }
  return ret;
}

int* func_10180086();
void func_10182022();
extern void* D_1019F9D4;
extern "C" unsigned int (__stdcall* _imp__HeapSize)(void*,unsigned int,const void*);
unsigned int func_1017DE8F(const void* p) {
    if(!p) {
        *func_10180086()=22; func_10182022();
        return ~0u;
    }
    return _imp__HeapSize(D_1019F9D4,0,p);
}

extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern "C" void func_1018241C(void*);
extern "C" void func_10181FEA(void*);
extern "C" void func_10182429(void*);
extern "C" void func_10182443(void*);
extern "C" void func_1017DA93(void*);
extern "C" void func_10182654(void*);
extern "C" void func_101818D3();
#pragma optimize("y",on)
void func_1017DCBE() {
 void* encoded=_imp__EncodePointer(0);
 func_1018241C(encoded);
 func_10181FEA(encoded);
 func_10182429(encoded);
 func_10182443(encoded);
 func_1017DA93(encoded);
 func_10182654(encoded);
 func_101818D3();
}
#pragma optimize("y",off)

extern int D_1019A080;
extern "C" unsigned (__stdcall* _imp__GetLastError)();
extern "C" void (__stdcall* _imp__SetLastError)(unsigned);
extern "C" unsigned (__stdcall* _imp__GetCurrentThreadId)();
extern "C" unsigned* func_10181824(int);
extern "C" unsigned* func_1017DEC0(unsigned,unsigned);
extern "C" int func_10181843(int,unsigned*);
extern "C" void func_1017E2C3(unsigned*,void*);
extern "C" void func_10181686(void*);
#pragma optimize("s",on)
#pragma optimize("y",on)
u32* func_1017E254() {
 unsigned last=_imp__GetLastError();
 unsigned* p=func_10181824(D_1019A080);
 if(!p) {
  p=func_1017DEC0(1,0x3bc);
  if(p) {
   if(func_10181843(D_1019A080,p)) {
    func_1017E2C3(p,0);
    unsigned id=_imp__GetCurrentThreadId();
    p[1]=0xffffffffu;
    p[0]=id;
   }else{func_10181686(p);p=0;}
  }
 }
 _imp__SetLastError(last);
 return p;
}
#pragma optimize("",on)

#include <intrin.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern unsigned int D_1019F67C;
void* func_10182661(unsigned int);
void func_10181B5E(unsigned int);
#pragma optimize("s",on)
#pragma optimize("y",off)
void* func_1017DF08(unsigned int size) {
 unsigned budget=D_1019F67C,wait=0;void* pointer;
 do {
  pointer=func_10182661(size);if(pointer||!budget)break;
  func_10181B5E(wait);budget=D_1019F67C;wait+=1000;
  if(wait>budget){_ReadWriteBarrier();wait=~0u;}
 }while(wait!=~0u);
 return pointer;
}
#pragma optimize("",on)

extern "C" unsigned int D_1019F67C;
extern "C" void * __cdecl func_101826F3(void *ptr, unsigned int size);
extern "C" void * __cdecl func_1018279E(unsigned int num, unsigned int size, int *errno_tmp);
extern "C" void * __cdecl func_1017DF4F(void *ptr, unsigned int size) {
    void *pvReturn;
    unsigned int retry = 0;
    for (;;) {
        pvReturn = func_101826F3(ptr, size);
        if (pvReturn || size == 0 || D_1019F67C == 0)
            break;
        func_10181B5E(retry);
        retry += 1000;
        if (retry > D_1019F67C)
            retry = (unsigned int)-1;
        if (retry == (unsigned int)-1)
            break;
    }
    return pvReturn;
}

extern "C" unsigned * __cdecl func_1017DEC0(unsigned num, unsigned size) {
    unsigned *pvReturn;
    unsigned int retry = 0;
    for (;;) {
        pvReturn = (unsigned *)func_1018279E(num, size, 0);
        if (pvReturn || D_1019F67C == 0)
            break;
        func_10181B5E(retry);
        retry += 1000;
        if (retry > D_1019F67C)
            retry = (unsigned int)-1;
        if (retry == (unsigned int)-1)
            break;
    }
    return pvReturn;
}

typedef void (__cdecl *PFV_1017DCF6)(void);
extern "C" void __cdecl func_1017DCF6(PFV_1017DCF6 *pfbegin, PFV_1017DCF6 *pfend) {
    while (pfbegin < pfend) {
        if (*pfbegin != 0)
            (**pfbegin)();
        ++pfbegin;
    }
}

/* _func_1017E376 */
extern "C" int __cdecl func_1018218E(void);
extern "C" int __cdecl func_101817E7(int (__stdcall *callback)(int));
extern "C" int __stdcall func_1017E0D1(int);

extern "C" int __cdecl func_1017E376(void) {
    unsigned *ptd;
    func_1017DCBE();
    if (!func_1018218E()) {
        func_1017E3EC();
        return 0;
    }
    if ((D_1019A080 = func_101817E7(func_1017E0D1)) == -1) {
        func_1017E3EC();
        return 0;
    }
    if ((ptd = func_1017DEC0(1, 0x3bc)) != 0 && func_10181843(D_1019A080, ptd)) {
        func_1017E2C3(ptd, 0);
        ptd[0] = _imp__GetCurrentThreadId();
        ptd[1] |= (unsigned)-1;
        return 1;
    }
    func_1017E3EC();
    return 0;
}

/* _func_1017DC26 */
typedef void (__cdecl *FnInitVoid_func_1017DC26)(void);
typedef int (__cdecl *FnInitInt_func_1017DC26)(void);
typedef void (__cdecl *FnFPInit_func_1017DC26)(int);
typedef int (__stdcall *FnRawDllMain_func_1017DC26)(void *, unsigned long, void *);

extern "C" FnFPInit_func_1017DC26 D_1018CBAC;
extern "C" int __cdecl func_10181C30(void *);
extern "C" void __cdecl func_1017FDF2(void);
extern "C" FnInitInt_func_1017DC26 D_1018A6AC[];
extern "C" FnInitInt_func_1017DC26 D_1018A6C0[];
extern "C" void __cdecl func_10181BB7(void);
extern "C" int __cdecl func_1017CD66(FnInitVoid_func_1017DC26);
extern "C" FnInitVoid_func_1017DC26 D_1018A650[];
extern "C" FnInitVoid_func_1017DC26 D_1018A6A8[];
extern "C" FnRawDllMain_func_1017DC26 D_101A14A8;

extern "C" int __cdecl func_1017DC26(int initFloatingPrecision) {
    int initret;
    if (D_1018CBAC != 0 && func_10181C30((void *)&D_1018CBAC)) {
        D_1018CBAC(initFloatingPrecision);
    }
    func_1017FDF2();
    initret = func_1017DD2C(D_1018A6AC, D_1018A6C0);
    if (initret != 0) {
        return initret;
    }
    func_1017CD66(func_10181BB7);
    func_1017DCF6(D_1018A650, D_1018A6A8);
    if (D_101A14A8 != 0 && func_10181C30((void *)&D_101A14A8)) {
        D_101A14A8(0, 2, 0);
    }
    return 0;
}

/* batch15_stream1 */
extern "C" int D_1019A070;
/* batch13_stream1: GS-failure clones */
extern "C" int __stdcall func_10188426(unsigned int);
extern "C" int D_1019F780;
extern "C" int D_1019F77C;
extern "C" int D_1019F778;
extern "C" int D_1019F774;
extern "C" int D_1019F770;
extern "C" int D_1019F76C;
extern "C" short D_1019F798;
extern "C" short D_1019F78C;
extern "C" short D_1019F768;
extern "C" short D_1019F764;
extern "C" short D_1019F760;
extern "C" short D_1019F75C;
extern "C" int D_1019F790;
extern "C" int D_1019F784;
extern "C" int D_1019F788;
extern "C" int D_1019F794;
extern "C" int D_1019F6D0;
extern "C" int D_1019F68C;
extern "C" int D_1019F680;
extern "C" int D_1019F684;
extern "C" int D_1019F690;
extern "C" int D_1019F694[];
extern "C" int D_1019A074;
extern "C" int D_1018CBDC;
extern "C" int D_1019F698[];

#pragma optimize("", off)
extern "C" __declspec(naked) void __cdecl func_1017DFD6(void) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x324
        push 0x17
        call func_10188426
        test eax, eax
        je skip_ff
        push 2
        pop ecx
        _emit 0xcd
        _emit 0x29
    skip_ff:
        mov dword ptr D_1019F780, eax
        mov dword ptr D_1019F77C, ecx
        mov dword ptr D_1019F778, edx
        mov dword ptr D_1019F774, ebx
        mov dword ptr D_1019F770, esi
        mov dword ptr D_1019F76C, edi
        mov word ptr D_1019F798, ss
        mov word ptr D_1019F78C, cs
        mov word ptr D_1019F768, ds
        mov word ptr D_1019F764, es
        mov word ptr D_1019F760, fs
        mov word ptr D_1019F75C, gs
        pushfd
        pop dword ptr D_1019F790
        mov eax, dword ptr [ebp+0x0]
        mov dword ptr D_1019F784, eax
        mov eax, dword ptr [ebp+0x4]
        mov dword ptr D_1019F788, eax
        lea eax, [ebp+0x8]
        mov dword ptr D_1019F794, eax
        mov eax, dword ptr [ebp-0x324]
        mov dword ptr D_1019F6D0, 0x10001
        mov eax, dword ptr D_1019F788
        mov dword ptr D_1019F68C, eax
        mov dword ptr D_1019F680, 0xc0000409
        mov dword ptr D_1019F684, 1
        mov dword ptr D_1019F690, 1
        push 4
        pop eax
        imul eax, eax, 0
        mov dword ptr D_1019F694[eax], 2
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr D_1019A070
        mov dword ptr [ebp+eax-0x8], ecx
        push 4
        pop eax
        shl eax, 0
        mov ecx, dword ptr D_1019A074
        mov dword ptr [ebp+eax-0x8], ecx
        push offset D_1018CBDC
        call func_1017DF99
        mov esp, ebp
        pop ebp
        ret
    }
}