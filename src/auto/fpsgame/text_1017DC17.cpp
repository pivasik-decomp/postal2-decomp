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

__declspec(dllimport) int __cdecl ext0(...);
void func_1017DF99(int param_1)
{
  extern int D_1019F99C;
  int func_10182818(...);
  int func_10181B81(...);
  int func_10181B6C(...);
  D_1019F99C = ext0();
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
