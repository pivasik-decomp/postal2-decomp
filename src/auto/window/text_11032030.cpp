/* 1 function from 0x11032030 to 0x11032055, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
static inline void appFree(void *Original) { GMalloc->Free(Original); }

class C_11032030 {
public:
    void D_110019C4(void);
    static void operator delete(void *p) { GMalloc->Free(p); }
    void *func_11032030(u32 Flags);
};

#pragma optimize("s", on)
void *C_11032030::func_11032030(u32 Flags) {
    D_110019C4();
    if (Flags & 1) {
        C_11032030::operator delete(this);
    }
    return this;
}
#pragma optimize("", on)
