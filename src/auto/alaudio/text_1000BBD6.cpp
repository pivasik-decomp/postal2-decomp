/* 18 functions from 0x1000BBD6 to 0x1000BFDD, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" int _D_1092B0A0;
extern "C" void __fastcall func_1000B6C7(int);
extern "C" int __cdecl __except_handler4_common(int*, void (__fastcall*)(int), int, int, int, int);
int func_1000BC39(int a0, int a1, int a2, int a3) {
  return __except_handler4_common(&_D_1092B0A0, func_1000B6C7, a0, a1, a2, a3);
}

__declspec(dllimport) int __cdecl ext0(...);
#pragma optimize("s", on)
#pragma optimize("y", off)
void func_1000BC5C(int param_1)
{
  extern int D_10015B0C;
  int func_1000BFFE(...);
  int func_1000C004(...);
  int func_1000C00A(...);
  D_10015B0C = ext0();
  func_1000BFFE(1);
  func_1000C004(param_1);
  if (D_10015B0C == 0) {
    func_1000BFFE(1);
  }
  func_1000C00A(0xc0000409);
  return;
}
#pragma optimize("", on)
int func_1000BED0(void *p) {
    if (*(unsigned short*)p != 0x5a4d) return 0;
    unsigned char *pe = (unsigned char*)p + *(unsigned int*)((char*)p + 0x3c);
    if (*(unsigned int*)pe != 0x4550) return 0;
    return *(unsigned short*)(pe + 0x18) == 0x10b;
}

#pragma optimize("s",on)
extern void (*D_1000FC8C[])();extern "C" void (*InitializerEnd_1000FC8C[])();void func_1000BF9D(){for(void (**p)()=D_1000FC8C;p<InitializerEnd_1000FC8C;++p){if(*p)(*p)();}}
#pragma optimize("",on)

#pragma optimize("s",on)
extern void (*D_1000FC94[])();extern "C" void (*InitializerEnd_1000FC94[])();void func_1000BFBD(){for(void (**p)()=D_1000FC94;p<InitializerEnd_1000FC94;++p){if(*p)(*p)();}}
#pragma optimize("",on)

void* func_1000BDC0(unsigned char* base,unsigned int rva) {
    unsigned char* pe=base+*reinterpret_cast<unsigned int*>(base+0x3c);
    unsigned int n=*reinterpret_cast<unsigned short*>(pe+6);
    unsigned char* hdr=pe+0x18+*reinterpret_cast<unsigned short*>(pe+0x14);
    for(unsigned int i=0;i<n;++i,hdr+=0x28) {
        unsigned int begin=*reinterpret_cast<unsigned int*>(hdr+0xc);
        if(rva>=begin && rva<begin+*reinterpret_cast<unsigned int*>(hdr+8)) return hdr;
    }
    return 0;
}
