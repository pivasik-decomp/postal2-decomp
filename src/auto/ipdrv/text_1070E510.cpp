#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag);
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag);
    virtual void Free(void *Original);
};
__declspec(dllimport) extern FMalloc *GMalloc;
extern "C" __declspec(dllimport) void* __imp____7FCodec__6B_;
void* __fastcall func_1070E510(void* self, void* edx, unsigned int flags) {
    *(void**)self = __imp____7FCodec__6B_;
    if (flags & 1) {
        GMalloc->Free(self);
    }
    return self;
}
