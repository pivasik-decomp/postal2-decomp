/* 5 functions from 0x10719070 to 0x1071939A, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("", off)
void __stdcall func_107191B4(int);
__declspec(dllimport) int __cdecl ext0(...);
extern int D_1073374C;
void func_10719070(int param_1)
{
  extern int D_1073374C;
  int func_1071981A(...);
  int func_10719820(...);
  int func_10719826(...);
  D_1073374C = ext0();
  func_1071981A(1);
  func_10719820(param_1);
  if (D_1073374C == 0) {
    func_1071981A(1);
  }
  func_10719826(0xc0000409);
  return;
}

void func_107191A8(void) {
    func_107191B4(8);
}
#pragma optimize("", on)
