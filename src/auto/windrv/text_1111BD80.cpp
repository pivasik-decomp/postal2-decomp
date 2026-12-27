/* 16 functions from 0x1111BD80 to 0x1111C193, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("", off)
void __stdcall func_1111BF58(int);
void func_1111BF4C(void) {
    func_1111BF58(8);
}
#pragma optimize("", on)

extern "C" int _D_1092B0A0;
extern "C" void __fastcall func_1111B90C(int);
extern "C" int __cdecl __except_handler4_common(int*, void (__fastcall*)(int), int, int, int, int);
int func_1111BDD9(int a0, int a1, int a2, int a3) {
  return __except_handler4_common(&_D_1092B0A0, func_1111B90C, a0, a1, a2, a3);
}

__declspec(dllimport) int __cdecl ext0(...);
#pragma optimize("s", on)
#pragma optimize("y", off)
void func_1111BE14(int param_1)
{
  extern int D_1115C434;
  int func_1111C39E(...);
  int func_1111C3A4(...);
  int func_1111C3AA(...);
  D_1115C434 = ext0();
  func_1111C39E(1);
  func_1111C3A4(param_1);
  if (D_1115C434 == 0) {
    func_1111C39E(1);
  }
  func_1111C3AA(0xc0000409);
  return;
}
#pragma optimize("", on)

void* func_1111C150(unsigned char* base,unsigned int rva) {
    unsigned char* pe=base+*reinterpret_cast<unsigned int*>(base+0x3c);
    unsigned int n=*reinterpret_cast<unsigned short*>(pe+6);
    unsigned char* hdr=pe+0x18+*reinterpret_cast<unsigned short*>(pe+0x14);
    for(unsigned int i=0;i<n;++i,hdr+=0x28) {
        unsigned int begin=*reinterpret_cast<unsigned int*>(hdr+0xc);
        if(rva>=begin && rva<begin+*reinterpret_cast<unsigned int*>(hdr+8)) return hdr;
    }
    return 0;
}
