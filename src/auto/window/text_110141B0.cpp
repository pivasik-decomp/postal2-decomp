/* 1 function from 0x110141B0 to 0x110141CF, found by Ghidra. */
#include "common.h"

#pragma optimize("s", on)
class FArray { public: __declspec(dllimport) int Add(int count, int size); };
#pragma optimize("s", on)
void __fastcall func_110141B0(int** self, void* edx, int* item) {
  (*self)[((FArray*)self)->Add( 1, 4)] = *item;
}
