/* 23 functions from 0x10144FC0 to 0x10145F80, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_101451A0(int a0) {
    extern int D_1015FE9C;
    D_1015FE9C = a0;
}

undefined4 func_10145B30(undefined4 *param_1)
{
  int func_10146080(...);
  if (*(int *)*param_1 == -0x1f928c9d) {
    func_10146080();
  }
  return 0;
}

struct LegacyCriticalSection23 { char raw[24]; };
typedef LegacyCriticalSection23 CRITICAL_SECTION;
extern "C" void (__stdcall *_imp__InitializeCriticalSection)(CRITICAL_SECTION*);
extern "C" void (__stdcall *_imp__EnterCriticalSection)(CRITICAL_SECTION*);
extern CRITICAL_SECTION* D_1015AAF8[];
extern void* func_10142E60(unsigned);
extern void func_10142630(int);
extern void func_10142CE0(void*);
extern void func_10145500(int);
#pragma optimize("y",off)
void func_10145480(int id) {
    if(!D_1015AAF8[id]) {
        CRITICAL_SECTION* section=(CRITICAL_SECTION*)func_10142E60(sizeof(CRITICAL_SECTION));
        if(!section) func_10142630(0x11);
        func_10145480(0x11);
        if(!D_1015AAF8[id]) {
            _imp__InitializeCriticalSection(section);
            D_1015AAF8[id]=section;
        } else func_10142CE0(section);
        func_10145500(0x11);
    }
    _imp__EnterCriticalSection(D_1015AAF8[id]);
}
#pragma optimize("y",on)
