/* 44 functions from 0x10060050 to 0x10060FF0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

undefined4 func_10060FA0(void)
{
  extern undefined4 D_1007345C;
  undefined4 uVar1;
  
  uVar1 = D_1007345C;
  D_1007345C = 0;
  return uVar1;
}

void func_10060FB0(int a0) {
    extern int D_1007345C;
    D_1007345C = a0;
}

void func_10060FE0(void)
{
  return;
}

extern unsigned char D_1012EE80[];
extern "C" void (__stdcall* _imp__EnterCriticalSection)(void*);
void func_10060FC0() { _imp__EnterCriticalSection(D_1012EE80); }

extern unsigned char D_1012EE80[];
extern "C" void (__stdcall* _imp__LeaveCriticalSection)(void*);
void func_10060FD0() { _imp__LeaveCriticalSection(D_1012EE80); }

extern float D_1006D280;
__declspec(naked) void func_10060E70(void) {
    __asm {
        fld dword ptr [esp+4]
        fmul dword ptr [D_1006D280]
        fldl2e
        fmulp st(1), st
        fld st(0)
        frndint
        fxch st(1)
        fsub st, st(1)
        f2xm1
        fld1
        faddp st(1), st
        fscale
        fstp st(1)
        ret
    }
}

extern "C" float D_1006D290;
extern "C" double D_1006D288;
extern "C" __declspec(naked) double func_10060EA0(float x) {
    __asm {
        push ecx
        fld dword ptr [esp+0x8]
        fcomp dword ptr [D_1006D290]
        _emit 0xc7
        _emit 0x44
        _emit 0x24
        _emit 0x00
        _emit 0xff
        _emit 0xe6
        _emit 0xdb
        _emit 0x2e
        fnstsw ax
        test ah, 0x5
        _emit 0x8d
        _emit 0x44
        _emit 0x24
        _emit 0x00
        jnp short use_eps
        lea eax, [esp+0x8]
    use_eps:
        fldln2
        fld dword ptr [eax]
        fyl2x
        fmul qword ptr [D_1006D288]
        pop ecx
        ret
    }
}
