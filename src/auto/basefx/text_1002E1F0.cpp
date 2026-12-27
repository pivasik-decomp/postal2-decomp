/* 22 functions from 0x1002E1F0 to 0x1002EA73, found by Ghidra. */
#include "common.h"

void func_1002E26C(void) {
    int func_1002852B(...);
    func_1002852B(2);
}

#pragma optimize("s", on)
void func_1002E275(int param_1)
{
  int func_1002B416(...);
  if (param_1 != 0) {
    param_1 -= 8;
    if (*(int *)param_1 == 0xdddd) {
      func_1002B416((int *)param_1);
    }
  }
  return;
}
extern "C" void func_1002BDAA(int);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void *);
void func_1002E5A7(int a0, u8 *a1) {
    if (a0 < 0x14) {
        func_1002BDAA(a0 + 0x10);
        *(u32 *)(a1 + 0xc) |= 0x8000;
        return;
    }
    EnterCriticalSection(a1 + 0x20);
}

void func_1002E698(int param_1) {
    int func_1002E63E(...);
    func_1002E63E(0, param_1, 0, 4);
}

#pragma optimize("s", on)
extern "C" int* __cdecl func_1002C177();
extern "C" void __cdecl func_1002BD6F();
int func_1002E71A(wchar_t* dst, unsigned int sizeInWords, const wchar_t* src) {
  if (!dst || !sizeInWords || !src) {
    *dst = 0;
    *func_1002C177() = 0x16;
    func_1002BD6F();
    return 0x16;
  }
  wchar_t* p = dst;
  unsigned int avail = sizeInWords;
  while ((*p++ = *src++) != 0 && --avail > 0) {}
  if (avail == 0) {
    *dst = 0;
    *func_1002C177() = 0x22;
    func_1002BD6F();
    return 0x22;
  }
  return 0;
}

#pragma optimize("", on)

#pragma optimize("s",on)
#pragma optimize("y",off)
void func_1002BF14(int);
extern "C" void (__stdcall* _imp__LeaveCriticalSection)(void*);
void func_1002E611(int idx,unsigned char* stream) {
    if(idx<20) {
        *reinterpret_cast<unsigned int*>(stream+12)&=~0x8000u;
        func_1002BF14(idx+16);
    } else _imp__LeaveCriticalSection(stream+32);
}

#pragma optimize("",on)

extern "C" unsigned int func_10031C74(unsigned int,unsigned int);
extern "C" int* func_1002C177();
extern "C" void func_1002BD6F();
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_1002E20F(unsigned int* result,unsigned int value,unsigned int mask) {
 mask &= 0xfff7ffffu;
 if ((value & mask) & 0xfcf0fce0u) {
  if (result) *result=func_10031C74(0,0);
  *func_1002C177()=22; func_1002BD6F(); return 22;
 }
 if (result) *result=func_10031C74(value,mask); else func_10031C74(value,mask);
 return 0;
}
#pragma optimize("",on)

#pragma optimize("s",on)
#pragma optimize("y",off)
extern unsigned int D_10044730, D_10040054;
extern "C" int func_1002E2E1(int);
extern "C" int (__stdcall* _imp__LCMapStringW)(int,int,int,int,int,int);
int func_1002E30B(int loc,int flags,int src,int len,int dst,int count) {
 typedef int (__stdcall* Mapper)(int,int,int,int,int,int,int,int,int);
 Mapper f=reinterpret_cast<Mapper>(D_10040054^D_10044730);
 if(f) return f(loc,flags,src,len,dst,count,0,0,0);
 return _imp__LCMapStringW(func_1002E2E1(loc),flags,src,len,dst,count);
}
#pragma optimize("",on)
