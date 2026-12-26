/* 13 functions from 0x10141FE1 to 0x10142273, found by Ghidra. */
#include "common.h"
struct Legacy7MapLookup_1014FE87 { int func_1014B73A(int); };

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

extern "C" int __stdcall func_101420D8(int h) {
    Legacy7MapLookup_1014FE87* map=static_cast<Legacy7MapLookup_1014FE87*>(func_1014203E(0));
    int result=0;
    if(map) result=map->func_1014B73A(h);
    return result;
}

void* __fastcall func_101420F4(void* self, void* edx, unsigned int flags) {
  func_10142110(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}
