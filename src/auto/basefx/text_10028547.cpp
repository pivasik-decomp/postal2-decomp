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

__declspec(dllimport) int __cdecl ext0(...);
void func_100288C9(int param_1)
{
  extern int D_10042C2C;
  int func_1002CCD0(...);
  int func_1002B911(...);
  int func_1002B8FC(...);
  D_10042C2C = ext0();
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
