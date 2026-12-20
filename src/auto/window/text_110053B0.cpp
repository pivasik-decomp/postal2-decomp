/* 1 function from 0x110053B0 to 0x110053CF, found by Ghidra. */
#include "common.h"

#pragma optimize("s", on)
extern "C" __declspec(dllimport) int __fastcall __imp__Add_FArray__QAEHHH_Z(void* self, void* edx, int count, int size);
#pragma optimize("s", on)
void __fastcall func_110053B0(int** self, void* edx, int* item) {
  (*self)[__imp__Add_FArray__QAEHHH_Z(self, edx, 1, 4)] = *item;
}
