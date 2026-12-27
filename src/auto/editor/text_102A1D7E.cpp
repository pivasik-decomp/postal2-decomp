/* 6 functions from 0x102A1D7E to 0x102A20AE, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("", off)
void __stdcall func_102A1EC8(int);
__declspec(dllimport) int __cdecl ext0(...);
extern int D_1034704C;
void func_102A1D84(int param_1)
{
  extern int D_1034704C;
  int func_102A297A(...);
  int func_102A2980(...);
  int func_102A2986(...);
  D_1034704C = ext0();
  func_102A297A(1);
  func_102A2980(param_1);
  if (D_1034704C == 0) {
    func_102A297A(1);
  }
  func_102A2986(0xc0000409);
  return;
}

void func_102A1EBC(void) {
    func_102A1EC8(8);
}
