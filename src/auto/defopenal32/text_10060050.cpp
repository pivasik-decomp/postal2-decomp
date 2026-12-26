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
