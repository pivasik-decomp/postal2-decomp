/* 1 function from 0x11032060 to 0x11032085, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
static inline void appFree(void *Original) { GMalloc->Free(Original); }

class C_11032060 {
public:
    void D_110024BE(void);
    static void operator delete(void *p) { GMalloc->Free(p); }
    void *func_11032060(u32 Flags);
};

#pragma optimize("s", on)
void *C_11032060::func_11032060(u32 Flags) {
    D_110024BE();
    if (Flags & 1) {
        C_11032060::operator delete(this);
    }
    return this;
}
#pragma optimize("", on)
