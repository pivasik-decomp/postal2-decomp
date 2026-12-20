/* 1 function from 0x11013A50 to 0x11013A76, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
extern "C" __declspec(dllimport) void __fastcall __imp___1FRegistryObjectInfo__QAE_XZ(void* self);

#pragma optimize("s", on)
void* __fastcall func_11013A50(void* self, void* edx, unsigned int flags) {
    __imp___1FRegistryObjectInfo__QAE_XZ(self);
    if (flags & 1) {
        GMalloc->Free(self);
    }
    return self;
}
#pragma optimize("", on)
