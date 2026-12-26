/* 13 functions from 0x10141FE1 to 0x10142273, found by Ghidra. */
#include "common.h"
struct Legacy7MapClear_1014FDED { void func_1014CAD2(); };

struct Legacy7MapRemove_1014FEA3 { void func_1014B7BD(void*); };


#pragma optimize("s", on)
extern "C" void __fastcall func_10142110(void* self, void* edx);
extern "C" int __cdecl func_1014C899(void* self);
extern "C" void* __cdecl func_1014203E(int);
extern void* __fastcall func_10142014(unsigned char*,void*);
void* __fastcall func_10142014(unsigned char* self,void*) {
    void* h=*reinterpret_cast<void**>(self+4);
    if (h) {
        void* map=func_1014203E(0);
        if (map) reinterpret_cast<Legacy7MapRemove_1014FEA3*>(map)->func_1014B7BD(*reinterpret_cast<void**>(self+4));
    }
    *reinterpret_cast<void**>(self+4)=0;
    return h;
}

void func_101420C4() { void* map=func_1014203E(0); if(map) reinterpret_cast<Legacy7MapClear_1014FDED*>(map)->func_1014CAD2(); }

void* __fastcall func_101420F4(void* self, void* edx, unsigned int flags) {
  func_10142110(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}
