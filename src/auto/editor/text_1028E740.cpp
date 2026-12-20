#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___1UStaticMesh__UAE_XZ(void* self);
extern "C" __declspec(dllimport) void __cdecl __imp___3UObject__SAXPAXI_Z(void* p, unsigned int size);
void* __fastcall func_1028E740(void* self, void* edx, unsigned int flags) {
    __imp___1UStaticMesh__UAE_XZ(self);
    if (flags & 1) {
        __imp___3UObject__SAXPAXI_Z(self, 0x174);
    }
    return self;
}
