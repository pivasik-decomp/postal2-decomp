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

extern "C" void (__stdcall *_imp__LeaveCriticalSection)(CRITICAL_SECTION*);
#pragma optimize("y", off)
void func_10145500(int id) {
    _imp__LeaveCriticalSection(D_1015AAF8[id]);
}
#pragma optimize("y", on)

#pragma optimize("gt", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_10145560(int file, char* pf) {
    if (file < 0x14) func_10145480(file + 0x1c);
    else _imp__EnterCriticalSection((CRITICAL_SECTION*)(pf + 0x20));
}
#pragma optimize("", on)

#pragma optimize("gt", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_101455D0(int file, char* pf) {
    if (file < 0x14) func_10145500(file + 0x1c);
    else _imp__LeaveCriticalSection((CRITICAL_SECTION*)(pf + 0x20));
}
#pragma optimize("", on)

#pragma optimize("gt", on)
#pragma optimize("y", off)
extern "C" char D_1015D160[];
extern "C" char D_1015D3C0[];
extern "C" void __cdecl func_10145520(char* pf) {
    if (pf >= D_1015D160 && pf <= D_1015D3C0) func_10145480(((int)(pf - D_1015D160) >> 5) + 0x1c);
    else _imp__EnterCriticalSection((CRITICAL_SECTION*)(pf + 0x20));
}
#pragma optimize("", on)

#pragma optimize("gt", on)
#pragma optimize("y", off)
extern "C" char D_1015D160[];
extern "C" char D_1015D3C0[];
extern "C" void __cdecl func_10145590(char* pf) {
    if (pf >= D_1015D160 && pf <= D_1015D3C0) func_10145500(((int)(pf - D_1015D160) >> 5) + 0x1c);
    else _imp__LeaveCriticalSection((CRITICAL_SECTION*)(pf + 0x20));
}
#pragma optimize("", on)


#pragma optimize("gy", on)
extern "C" CRITICAL_SECTION* D_1015AB3C;
extern "C" CRITICAL_SECTION* D_1015AB2C;
extern "C" CRITICAL_SECTION* D_1015AB1C;
extern "C" CRITICAL_SECTION* D_1015AAFC;
extern "C" void __cdecl func_101453D0() {
    void (__stdcall *init)(CRITICAL_SECTION*) = _imp__InitializeCriticalSection;
    init(D_1015AB3C);
    init(D_1015AB2C);
    init(D_1015AB1C);
    init(D_1015AAFC);
}
#pragma optimize("", on)



#pragma optimize("gty", on)
extern "C" void* D_1016136C;
extern "C" void* (__stdcall *_imp__HeapCreate)(unsigned long, unsigned int, unsigned int);
extern "C" int (__stdcall *_imp__HeapDestroy)(void*);
extern "C" int __cdecl func_101461A0();
extern "C" int __cdecl func_10145120() {
    if ((D_1016136C = _imp__HeapCreate(0, 0x1000, 0)) == 0)
        return 0;
    if (func_101461A0() == 0) {
        _imp__HeapDestroy(D_1016136C);
        return 0;
    }
    return 1;
}
#pragma optimize("", on)



#pragma optimize("gty", on)
struct B6_SBHHeader { B6_SBHHeader* pHeaderList; char pad[0xc]; void* pHeapData; };
extern "C" B6_SBHHeader D_1015ABC8;
extern "C" void* D_1016136C;
extern "C" int (__stdcall *_imp__VirtualFree)(void*, unsigned int, unsigned long);
extern "C" int (__stdcall *_imp__HeapDestroy)(void*);
extern "C" void __cdecl func_10145160() {
    int (__stdcall *vf)(void*, unsigned int, unsigned long) = _imp__VirtualFree;
    B6_SBHHeader* pHeader = &D_1015ABC8;
    do {
        if (pHeader->pHeapData)
            vf(pHeader->pHeapData, 0, 0x8000);
        pHeader = pHeader->pHeaderList;
    } while (pHeader != &D_1015ABC8);
    _imp__HeapDestroy(D_1016136C);
}
#pragma optimize("", on)



#pragma optimize("gty", on)
extern "C" CRITICAL_SECTION* D_1015ABB8[];
extern "C" void (__stdcall *_imp__DeleteCriticalSection)(CRITICAL_SECTION*);
extern "C" void __cdecl func_10145400() {
    void (__stdcall *del)(CRITICAL_SECTION*) = _imp__DeleteCriticalSection;
    CRITICAL_SECTION** pp;
    for (pp = D_1015AAF8; (int)pp < (int)D_1015ABB8; pp++) {
        if (*pp && pp != &D_1015AB3C && pp != &D_1015AB2C && pp != &D_1015AB1C && pp != &D_1015AAFC) {
            del(*pp);
            func_10142CE0(*pp);
        }
    }
    del(D_1015AB1C);
    del(D_1015AB2C);
    del(D_1015AB3C);
    del(D_1015AAFC);
}
#pragma optimize("", on)

