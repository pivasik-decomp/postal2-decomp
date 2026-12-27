/* 16 functions from 0x1103E190 to 0x1103E5A3, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("", off)
void __stdcall func_1103E350(int);
void func_1103E344(void) {
    func_1103E350(8);
}
#pragma optimize("", on)

extern "C" int _D_1092B0A0;
extern "C" void __fastcall func_1103DB0C(int);
extern "C" int __cdecl __except_handler4_common(int*, void (__fastcall*)(int), int, int, int, int);
int func_1103E1E9(int a0, int a1, int a2, int a3) {
  return __except_handler4_common(&_D_1092B0A0, func_1103DB0C, a0, a1, a2, a3);
}

__declspec(dllimport) int __cdecl ext0(...);
#pragma optimize("s", on)
#pragma optimize("y", off)
void func_1103E20C(int param_1)
{
  extern int D_1107935C;
  int func_1103E7A8(...);
  int func_1103E7AE(...);
  int func_1103E7B4(...);
  D_1107935C = ext0();
  func_1103E7A8(1);
  func_1103E7AE(param_1);
  if (D_1107935C == 0) {
    func_1103E7A8(1);
  }
  func_1103E7B4(0xc0000409);
  return;
}
#pragma optimize("", on)

void* func_1103E560(unsigned char* base,unsigned int rva) {
    unsigned char* pe=base+*reinterpret_cast<unsigned int*>(base+0x3c);
    unsigned int n=*reinterpret_cast<unsigned short*>(pe+6);
    unsigned char* hdr=pe+0x18+*reinterpret_cast<unsigned short*>(pe+0x14);
    for(unsigned int i=0;i<n;++i,hdr+=0x28) {
        unsigned int begin=*reinterpret_cast<unsigned int*>(hdr+0xc);
        if(rva>=begin && rva<begin+*reinterpret_cast<unsigned int*>(hdr+8)) return hdr;
    }
    return 0;
}
