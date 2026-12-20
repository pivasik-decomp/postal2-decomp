#include "common.h"

struct C { void D_10201CC1(); };
extern "C" __declspec(dllimport) void __cdecl __imp___3UObject__SAXPAXI_Z(void* p, unsigned int size);
void* __fastcall func_10211E70(void* self, void* edx, unsigned int flags) {
    ((C*)self)->D_10201CC1();
    if (flags & 1) {
        __imp___3UObject__SAXPAXI_Z(self, 0xec);
    }
    return self;
}
