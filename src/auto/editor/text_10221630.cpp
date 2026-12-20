#include "common.h"

struct C { void D_102033B4(); };
extern "C" __declspec(dllimport) void __cdecl __imp___3UObject__SAXPAXI_Z(void* p, unsigned int size);
void* __fastcall func_10221630(void* self, void* edx, unsigned int flags) {
    ((C*)self)->D_102033B4();
    if (flags & 1) {
        __imp___3UObject__SAXPAXI_Z(self, 0x248);
    }
    return self;
}
