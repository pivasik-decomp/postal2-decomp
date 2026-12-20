#include "common.h"

struct C { void D_10202072(); };
extern "C" __declspec(dllimport) void __cdecl __imp___3UObject__SAXPAXI_Z(void* p, unsigned int size);
void* __fastcall func_10210EA0(void* self, void* edx, unsigned int flags) {
    ((C*)self)->D_10202072();
    if (flags & 1) {
        __imp___3UObject__SAXPAXI_Z(self, 0x210);
    }
    return self;
}
