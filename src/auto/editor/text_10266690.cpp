#include "common.h"

struct C { void D_1020166D(); };
extern "C" __declspec(dllimport) void __cdecl __imp___3UObject__SAXPAXI_Z(void* p, unsigned int size);
void* __fastcall func_10266690(void* self, void* edx, unsigned int flags) {
    ((C*)self)->D_1020166D();
    if (flags & 1) {
        __imp___3UObject__SAXPAXI_Z(self, 0x50);
    }
    return self;
}
