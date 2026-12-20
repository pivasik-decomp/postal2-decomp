#include "common.h"

struct C { void D_10701285(); };
extern "C" __declspec(dllimport) void __cdecl __imp___3UObject__SAXPAXI_Z(void* p, unsigned int size);
void* __fastcall func_107046E0(void* self, void* edx, unsigned int flags) {
    ((C*)self)->D_10701285();
    if (flags & 1) {
        __imp___3UObject__SAXPAXI_Z(self, 0x4f4);
    }
    return self;
}
