/* 107 functions from 0x1000B330 to 0x1000BBD5, found by Ghidra. */
#include "common.h"
#include "intrin.h"
#include "ghidra.h"

void func_1000B812(void) {
    int func_1000BDA0(...);
    func_1000BDA0(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_1000B81B(int x) {
    int func_1000B772(int);
    return (func_1000B772(x) != 0) - 1;
}

#pragma optimize("y",off)
void __stdcall func_1000BA7F(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_1000BF01(...);
  int func_1000BAA2(...);
  if (param_2 == 1) {
    func_1000BF01();
  }
  func_1000BAA2(param_1,param_2,param_3);
  return;
}
#pragma optimize("",on)

#pragma optimize("", on)

void func_1000BBCA(void) {
    extern int D_10015020;
    D_10015020 = -1;
}


unsigned __int64 __cdecl __rdtsc(void);
#pragma intrinsic(__rdtsc)
unsigned __int64 func_1000B3C0(void) {
    return __rdtsc();
}

void __fastcall func_1000B6C7(unsigned value) {
    extern unsigned D_10015014;
    void func_1000BC99(void);
    if (value != D_10015014) func_1000BC99();
}

#pragma optimize("y",off)
class FOutputDevice { public: __declspec(dllimport) void Logf(const wchar_t*,...); };
__declspec(dllimport) extern FOutputDevice* GLog;
extern int (*D_10015700)();
extern const wchar_t D_1000EE14[],D_1000EE54[],D_1000EE98[],D_1000EED8[],D_1000EF20[],D_1000EF60[];
int __fastcall func_1000B330(void*,void*,const wchar_t* context,int log) {
    int code=D_10015700();
    if(!code) return 0;
    if(log) {
        switch(code) {
            case 0xa001: GLog->Logf(D_1000EE14,context); break;
            case 0xa002: GLog->Logf(D_1000EE54,context); break;
            case 0xa003: GLog->Logf(D_1000EE98,context); break;
            case 0xa004: GLog->Logf(D_1000EED8,context); break;
            case 0xa005: GLog->Logf(D_1000EF20,context); break;
            default: GLog->Logf(D_1000EF60,context); break;
        }
    }
    return 1;
}

#pragma optimize("",on)

extern "C" int* (__cdecl* _imp___calloc_crt)(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern void* D_10015B28;
extern void* D_10015B24;
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_1000B736() {
 if (D_10015B28) return 0;
 int* table=_imp___calloc_crt(32,4);
 D_10015B24=D_10015B28=_imp__EncodePointer(table);
 if (!table) return 24;
 *table=0;
 return 0;
}
#pragma optimize("",on)

extern "C" int* (__cdecl* _imp___malloc_crt)(unsigned int);
extern "C" void func_1000BF9D();
extern "C" void func_1000BFEA();
extern "C" void func_1000BFBD();
#pragma optimize("s",on)
#pragma optimize("y",on)
int func_1000B83C() {
 int* t=_imp___malloc_crt(128);
 D_10015B24=D_10015B28=_imp__EncodePointer(t);
 if(!t) return 1;
 *t=0;
 func_1000BF9D();
 func_1000B81B(reinterpret_cast<int>(func_1000BFBD));
 func_1000B81B(reinterpret_cast<int>(func_1000BFEA));
 return 0;
}
#pragma optimize("y",off)
