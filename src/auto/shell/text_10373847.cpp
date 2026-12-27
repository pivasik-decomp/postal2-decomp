/* 28 functions from 0x10373847 to 0x10374039, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern int D_10387030;
extern "C" void func_103763F4(int);
extern "C" void func_10376C7E(void);

void func_10373847(void) {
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
int func_1037395C(int (**pfbegin)(), int (**pfend)()) {
  int ret = 0;
  while (pfbegin < pfend && ret == 0) {
    if (*pfbegin != 0)
      ret = (**pfbegin)();
    ++pfbegin;
  }
  return ret;
}
void func_1037397E(void) {
    int func_10376C4A(...);
    func_10376C4A(8);
}

void func_10373987(void) {
    int func_10376DB4(...);
    func_10376DB4(8);
}

__declspec(dllimport) int __cdecl ext0(...);
void func_10373BC9(int param_1)
{
  extern int D_103899EC;
  int func_10377B7D(...);
  int func_10376770(...);
  int func_1037675B(...);
  D_103899EC = ext0();
  func_10377B7D(1);
  func_10376770(param_1);
  if (D_103899EC == 0) {
    func_10377B7D(1);
  }
  func_1037675B(0xc0000409);
  return;
}

void func_10373E21(void) {
    int func_10376DB4(...);
    func_10376DB4(13);
}

void func_10373E2D(void) {
    int func_10376DB4(...);
    func_10376DB4(12);
}

void func_10373E36(int param_1) {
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

void func_10373F94(void) {
    int func_10376DB4(...);
    func_10376DB4(13);
}

void func_10373F9D(void) {
    int func_10376DB4(...);
    func_10376DB4(12);
}

#pragma optimize("s", on)
void func_1037401C(void) {
  int v = D_10387030;
  if (v != -1) {
    func_103763F4(v);
    D_10387030 = -1;
  }
  func_10376C7E();
}

int* func_10377017();
void func_10376C0F();
extern void* D_103899FC;
extern "C" unsigned int (__stdcall* _imp__HeapSize)(void*,unsigned int,const void*);
unsigned int func_10373ABF(const void* p) {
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
void func_103738EE() {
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

extern int D_10387030;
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
extern unsigned int D_103896CC;
void* func_103779C6(unsigned int);
void func_1037674D(unsigned int);
#pragma optimize("s",on)
#pragma optimize("y",off)
void* func_10373B38(unsigned int size) {
 unsigned budget=D_103896CC,wait=0;void* pointer;
 do {
  pointer=func_103779C6(size);if(pointer||!budget)break;
  func_1037674D(wait);budget=D_103896CC;wait+=1000;
  if(wait>budget){_ReadWriteBarrier();wait=~0u;}
 }while(wait!=~0u);
 return pointer;
}
#pragma optimize("",on)
