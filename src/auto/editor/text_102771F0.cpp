/* 1 function from 0x102771F0 to 0x1027720F, found by Ghidra. */
#include "common.h"

#pragma optimize("s", on)
extern "C" __declspec(dllimport) int __fastcall __imp__Add_FArray__QAEHHH_Z(void* self, void* edx, int count, int size);
void __fastcall func_102771F0(int** self, void* edx, int* item) {
  int idx = __imp__Add_FArray__QAEHHH_Z(self, edx, 1, 4);
  (*self)[idx] = *item;
}
