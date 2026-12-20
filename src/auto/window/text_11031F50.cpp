/* 1 function from 0x11031F50 to 0x11031F75, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
static inline void appFree(void *Original) { GMalloc->Free(Original); }

class C_11031F50 {
public:
    void D_1100101E(void);
    static void operator delete(void *p) { GMalloc->Free(p); }
    void *func_11031F50(u32 Flags);
};

#pragma optimize("s", on)
void *C_11031F50::func_11031F50(u32 Flags) {
    D_1100101E();
    if (Flags & 1) {
        C_11031F50::operator delete(this);
    }
    return this;
}
#pragma optimize("", on)
