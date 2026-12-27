/* 62 functions from 0x1050C222 to 0x1050C909, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_1050C4E5(void) {
    int func_1050C992(...);
    func_1050C992(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_1050C4EE(int x) {
    int func_1050C445(int);
    return (func_1050C445(x) != 0) - 1;
}

#pragma optimize("y",off)
void __stdcall func_1050C7B3(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_1050CC31(...);
  int func_1050C7D6(...);
  if (param_2 == 1) {
    func_1050CC31();
  }
  func_1050C7D6(param_1,param_2,param_3);
  return;
}
#pragma optimize("",on)

#pragma optimize("", on)

void func_1050C8FE(void) {
    extern int D_10514030;
    D_10514030 = -1;
}

extern "C" int* (__cdecl* _imp___calloc_crt)(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern void* D_10516DE8;
extern void* D_10516DE4;
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_1050C409() {
 if (D_10516DE8) return 0;
 int* table=_imp___calloc_crt(32,4);
 D_10516DE4=D_10516DE8=_imp__EncodePointer(table);
 if (!table) return 24;
 *table=0;
 return 0;
}
#pragma optimize("",on)

extern "C" int* (__cdecl* _imp___malloc_crt)(unsigned int);
extern "C" void func_1050CCCD();
extern "C" void func_1050CD1A();
extern "C" void func_1050CCED();
#pragma optimize("s",on)
#pragma optimize("y",on)
int func_1050C570() {
 int* t=_imp___malloc_crt(128);
 D_10516DE4=D_10516DE8=_imp__EncodePointer(t);
 if(!t) return 1;
 *t=0;
 func_1050CCCD();
 func_1050C4EE(reinterpret_cast<int>(func_1050CCED));
 func_1050C4EE(reinterpret_cast<int>(func_1050CD1A));
 return 0;
}
#pragma optimize("y",off)
