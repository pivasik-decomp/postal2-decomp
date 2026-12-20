#include "common.h"

struct C { void D_107013ED(); };
extern "C" __declspec(dllimport) void __cdecl __imp___3UObject__SAXPAXI_Z(void* p, unsigned int size);
void* __fastcall func_107126F0(void* self, void* edx, unsigned int flags) {
    ((C*)self)->D_107013ED();
    if (flags & 1) {
        __imp___3UObject__SAXPAXI_Z(self, 0x5bc);
    }
    return self;
}
