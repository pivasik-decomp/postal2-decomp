/* 1 function from 0x10704680 to 0x107046A6, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
class FString {
public:
    __declspec(dllimport) ~FString();
};

#pragma optimize("s", on)
void* __fastcall func_10704680(FString* self, void* edx, unsigned int flags) {
    self->FString::~FString();
    if (flags & 1) {
        GMalloc->Free(self);
    }
    return self;
}
#pragma optimize("", on)
