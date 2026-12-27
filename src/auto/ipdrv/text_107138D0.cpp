/* 1 function from 0x107138D0 to 0x107138E5, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) const wchar_t* __fastcall __imp___DFString__QBEPB_WXZ(const void* self);
extern "C" int __cdecl _D_107014FB(const wchar_t*);
int func_107138D0(const void* s) {
  return _D_107014FB(__imp___DFString__QBEPB_WXZ(s));
}
