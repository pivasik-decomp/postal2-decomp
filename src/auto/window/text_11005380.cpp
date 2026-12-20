/* 1 function from 0x11005380 to 0x1100539F, found by Ghidra. */
#include "common.h"

#pragma optimize("s", on)
extern "C" __declspec(dllimport) int __fastcall __imp__Add_FArray__QAEHHH_Z(void* self, void* edx, int count, int size);
#pragma optimize("s", on)
void __fastcall func_11005380(int** self, void* edx, int* item) {
  (*self)[__imp__Add_FArray__QAEHHH_Z(self, edx, 1, 4)] = *item;
}
