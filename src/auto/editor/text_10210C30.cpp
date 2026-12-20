#include "common.h"

struct C { void D_10201A14(); };
extern "C" __declspec(dllimport) void __cdecl __imp___3UObject__SAXPAXI_Z(void* p, unsigned int size);
void* __fastcall func_10210C30(void* self, void* edx, unsigned int flags) {
    ((C*)self)->D_10201A14();
    if (flags & 1) {
        __imp___3UObject__SAXPAXI_Z(self, 0x60);
    }
    return self;
}
