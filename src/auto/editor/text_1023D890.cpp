/* 1 function from 0x1023D890 to 0x1023D8B6, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;

class FMipmap {
public:
    __declspec(dllimport) ~FMipmap();
};

#pragma optimize("s", on)
void* __fastcall func_1023D890(void* self, void* edx, unsigned int flags) {
    ((FMipmap*)self)->FMipmap::~FMipmap();
    if (flags & 1) {
        GMalloc->Free(self);
    }
    return self;
}
#pragma optimize("", on)
