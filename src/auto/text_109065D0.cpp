#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
class WObjectProperties {
public:
    __declspec(dllimport) virtual ~WObjectProperties();
};

#pragma optimize("s", on)
extern "C" void* __fastcall func_109065D0(WObjectProperties* self, void*, unsigned int flags) {
    self->WObjectProperties::~WObjectProperties();
    if (flags & 1) {
        GMalloc->Free(self);
    }
    return self;
}
#pragma optimize("", on)
