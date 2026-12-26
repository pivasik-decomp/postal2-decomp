/* 32 functions from 0x101CB43C to 0x101CBDAD, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_101CB5E4(void) {
    int func_101CBB76(...);
    func_101CBB76(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_101CB5ED(int x) {
    int func_101CB544(int);
    return (func_101CB544(x) != 0) - 1;
}

void __stdcall func_101CB84B(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_101CBCD1(...);
  int func_101CB86E(...);
  if (param_2 == 1) {
    func_101CBCD1();
  }
  func_101CB86E(param_1,param_2,param_3);
  return;
}

#pragma optimize("", on)

void func_101CB996(void) {
    extern int D_101E5020;
    D_101E5020 = -1;
}

extern "C" int _D_1092B0A0;
extern "C" void __fastcall func_101CB42C(int);
extern "C" int __cdecl __except_handler4_common(int*, void (__fastcall*)(int), int, int, int, int);
int func_101CBA09(int a0, int a1, int a2, int a3) {
  return __except_handler4_common(&_D_1092B0A0, func_101CB42C, a0, a1, a2, a3);
}

__declspec(dllimport) int __cdecl ext0(...);
#pragma optimize("s", on)
#pragma optimize("y", off)
void func_101CBA32(int param_1)
{
  extern int D_101E64FC;
  int func_101CBDCC(...);
  int func_101CBDD2(...);
  int func_101CBDD8(...);
  D_101E64FC = ext0();
  func_101CBDCC(1);
  func_101CBDD2(param_1);
  if (D_101E64FC == 0) {
    func_101CBDCC(1);
  }
  func_101CBDD8(0xc0000409);
  return;
}
#pragma optimize("", on)
int func_101CBCA0(void *p) {
    if (*(unsigned short*)p != 0x5a4d) return 0;
    unsigned char *pe = (unsigned char*)p + *(unsigned int*)((char*)p + 0x3c);
    if (*(unsigned int*)pe != 0x4550) return 0;
    return *(unsigned short*)(pe + 0x18) == 0x10b;
}

void* func_101CBB90(unsigned char* base,unsigned int rva) {
    unsigned char* pe=base+*reinterpret_cast<unsigned int*>(base+0x3c);
    unsigned int n=*reinterpret_cast<unsigned short*>(pe+6);
    unsigned char* hdr=pe+0x18+*reinterpret_cast<unsigned short*>(pe+0x14);
    for(unsigned int i=0;i<n;++i,hdr+=0x28) {
        unsigned int begin=*reinterpret_cast<unsigned int*>(hdr+0xc);
        if(rva>=begin && rva<begin+*reinterpret_cast<unsigned int*>(hdr+8)) return hdr;
    }
    return 0;
}

extern "C" int* (__cdecl* _imp___calloc_crt)(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern void* D_101E6518;
extern void* D_101E6514;
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_101CB508() {
 if (D_101E6518) return 0;
 int* table=_imp___calloc_crt(32,4);
 D_101E6514=D_101E6518=_imp__EncodePointer(table);
 if (!table) return 24;
 *table=0;
 return 0;
}
#pragma optimize("",on)

extern "C" int* (__cdecl* _imp___malloc_crt)(unsigned int);
extern "C" void func_101CBD6D();
extern "C" void func_101CBDBA();
extern char D_101CBD8D[];
#pragma optimize("s",on)
#pragma optimize("y",on)
int func_101CB608() {
 int* t=_imp___malloc_crt(128);
 D_101E6514=D_101E6518=_imp__EncodePointer(t);
 if(!t) return 1;
 *t=0;
 func_101CBD6D();
 func_101CB5ED(reinterpret_cast<int>(D_101CBD8D));
 func_101CB5ED(reinterpret_cast<int>(func_101CBDBA));
 return 0;
}
#pragma optimize("y",off)

extern unsigned D_101E5018, D_101E501C;
#pragma optimize("s",on)
extern "C" int (__stdcall* _imp__QueryPerformanceCounter)(void *);
extern "C" unsigned (__stdcall* _imp__GetCurrentProcessId)(void);
extern "C" unsigned (__stdcall* _imp__GetCurrentThreadId)(void);
extern "C" void (__stdcall* _imp__GetSystemTimeAsFileTime)(void *);
void __cdecl func_101CBCD1(void) {
    unsigned ft[2] = {0, 0};
    unsigned existing = D_101E5018;
    if (existing == 0xbb40e64e || (existing & 0xffff0000) == 0) {
        unsigned cookie;
        _imp__GetSystemTimeAsFileTime(ft);
        cookie = ft[0] ^ ft[1];
        cookie ^= _imp__GetCurrentThreadId();
        cookie ^= _imp__GetCurrentProcessId();
        unsigned perf[2];
        _imp__QueryPerformanceCounter(perf);
        cookie ^= perf[0] ^ perf[1];
        cookie ^= (unsigned)&cookie;
        if (cookie == 0xbb40e64e)
            cookie = 0xbb40e64f;
        else if ((cookie & 0xffff0000) == 0)
            cookie |= ((cookie | 0x4711) << 16);
        D_101E5018 = cookie;
        D_101E501C = ~cookie;
    } else {
        D_101E501C = ~existing;
    }
}

#pragma optimize("",on)
