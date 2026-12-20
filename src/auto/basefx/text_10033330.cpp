/* 15 functions from 0x10033330 to 0x100338A3, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_100335C4(void) {
    int func_1002BF14(...);
    func_1002BF14(10);
}

#pragma optimize("s", on)
extern "C" int __cdecl func_10033653(int fh);
extern "C" int* __cdecl func_1002C177();
extern "C" void __cdecl func_1002C156(unsigned long err);
extern "C" __declspec(dllimport) int __stdcall SetFilePointerEx(void* hFile, long long liDistanceToMove, long long* lpNewFilePointer, unsigned long dwMoveMethod);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();
extern "C" char* _D_10042C48[];
long long func_100336E0(int fh, long long pos, unsigned long mthd) {
  int h = func_10033653(fh);
  if (h == -1) {
    *func_1002C177() = 9;
    return -1;
  }
  long long newpos;
  if (!SetFilePointerEx((void*)h, pos, &newpos, mthd)) {
    func_1002C156(GetLastError());
    return -1;
  }
  _D_10042C48[fh >> 5][(fh & 0x1f) * 0x40 + 4] &= ~2;
  return newpos;
}

void func_10033848(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int func_10033753(...);
  func_10033753(param_1,param_2,param_3,0);
  return;
}

