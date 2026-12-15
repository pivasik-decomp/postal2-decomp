/* 1 function from 0x10247D40 to 0x10247D5E, found by Ghidra. */
#include "common.h"

#pragma optimize("s", on)
extern "C" __declspec(dllimport) void* __cdecl __imp__StaticClass_UEnum__SAPAVUClass__XZ();
extern "C" __declspec(dllimport) void* __cdecl __imp__StaticFindObject_UObject__SAPAV1_PAVUClass__PAV1_PB_WH_Z(void* cls, void* outer, const wchar_t* name, int exact);
void* func_10247D40(void* Outer, const wchar_t* Name, int ExactClass) {
  return __imp__StaticFindObject_UObject__SAPAV1_PAVUClass__PAV1_PB_WH_Z(__imp__StaticClass_UEnum__SAPAVUClass__XZ(), Outer, Name, ExactClass);
}
