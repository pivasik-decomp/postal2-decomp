#include "common.h"

struct C { void D_107015D2(); };
extern "C" __declspec(dllimport) void __cdecl __imp___3UObject__SAXPAXI_Z(void* p, unsigned int size);
void* __fastcall func_107170A0(void* self, void* edx, unsigned int flags) {
    ((C*)self)->D_107015D2();
    if (flags & 1) {
        __imp___3UObject__SAXPAXI_Z(self, 0x218);
    }
    return self;
}
