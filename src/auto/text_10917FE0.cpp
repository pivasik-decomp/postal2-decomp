/* 1 function from 0x10917FE0 to 0x10918043, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) unsigned long GCRCTable[];

extern "C" __declspec(dllimport) unsigned int __imp__GCRCTable__3PAKA[];
unsigned int func_10917FE0(const wchar_t* Data) {
  unsigned int Hash = 0;
  while (*Data) {
    wchar_t c = *Data++;
    if ((unsigned short)(c - 0x61) <= 0x19)
      c -= 0x20;
    Hash = (Hash >> 8) ^ __imp__GCRCTable__3PAKA[(Hash ^ (unsigned char)c) & 0xff];
    Hash = (Hash >> 8) ^ __imp__GCRCTable__3PAKA[(Hash ^ ((unsigned short)c >> 8)) & 0xff];
  }
  return Hash;
}
