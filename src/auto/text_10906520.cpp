#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
class WConfigProperties {
public:
    __declspec(dllimport) virtual ~WConfigProperties();
};

#pragma optimize("s", on)
extern "C" void* __fastcall func_10906520(WConfigProperties* self, void*, unsigned int flags) {
    self->WConfigProperties::~WConfigProperties();
    if (flags & 1) {
        GMalloc->Free(self);
    }
    return self;
}
#pragma optimize("", on)
