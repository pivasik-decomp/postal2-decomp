/* 21 functions from 0x10184770 to 0x10184F58, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void func_1018205D(int);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void *);
extern "C" void (__stdcall *_imp__EnterCriticalSection)(void *);
#pragma optimize("s", on)
int func_1018486C(const unsigned short* s){const unsigned short* p=s;while(*p++);return p-s-1;}

void func_10184A1C(int a0, u8 *a1) {
    if (a0 < 0x14) {
        func_1018205D(a0 + 0x10);
        *(u32 *)(a1 + 0xc) |= 0x8000;
        return;
    }
    _imp__EnterCriticalSection(a1 + 0x20);
}
#pragma optimize("s", off)

void func_10184B0D(int param_1) {
    int func_10184AB3(...);
    func_10184AB3(0, param_1, 0, 4);
}

undefined4 func_10184D49(int param_1)
{
  int func_10180086(...);
  int func_10182022(...);
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)func_10180086();
    *puVar1 = 0x16;
    func_10182022();
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0x10);
}

void func_10184E6B(void) {
    int func_10184E74(...);
    func_10184E74(1);
}

void func_10184F4F(void) {
    int func_101821C7(...);
    func_101821C7(1);
}

#pragma optimize("s",on)
#pragma optimize("y",off)
void func_101821C7(int);
extern "C" void (__stdcall* _imp__LeaveCriticalSection)(void*);
void func_10184A86(int idx,unsigned char* stream) {
    if(idx<20) {
        *reinterpret_cast<unsigned int*>(stream+12)&=~0x8000u;
        func_101821C7(idx+16);
    } else _imp__LeaveCriticalSection(stream+32);
}

struct LocaleContext{unsigned char* info,*mbinfo,*thread;unsigned char changed;LocaleContext* func_1017D360(void*);__forceinline void Close(){if(changed)*reinterpret_cast<unsigned*>(thread+0x70)&=~2u;}};__declspec(safebuffers) int func_10184AB3(void* locale,unsigned c,unsigned mask,unsigned char mbmask){LocaleContext ctx;ctx.func_1017D360(locale);c=(unsigned char)c;int result;if(ctx.mbinfo[0x19+c]&mbmask)goto yes;{result=0;unsigned v;if(mask)v=(*(unsigned short**)(ctx.info+0x90))[c]&mask;else v=0;if(v)goto yes;goto done;}yes:result=1;done:ctx.Close();return result;}

#pragma optimize("",on)

#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int* func_10180086();
extern int D_101A14A4;
extern char* D_1019F9D8[];
extern "C" void func_10182022();
int func_10184D6D(int fd) {
    if(fd==-2) {
        *func_10180086()=9;
        goto no;
    }
    if(fd<0 || (unsigned int)fd>=(unsigned int)D_101A14A4) {
        *func_10180086()=9; func_10182022();
        goto no;
    }
    return D_1019F9D8[fd>>5][(fd&31)*64+4]&0x40;
no: return 0;
}

#pragma optimize("",on)
