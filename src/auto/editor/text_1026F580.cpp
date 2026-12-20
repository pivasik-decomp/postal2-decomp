/* 1 function from 0x1026F580 to 0x1026F5A5, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
static inline void appFree(void *Original) { GMalloc->Free(Original); }

class C_1026F580 {
public:
    void D_10202FCC(void);
    static void operator delete(void *p) { GMalloc->Free(p); }
    void *func_1026F580(u32 Flags);
};

#pragma optimize("s", on)
void *C_1026F580::func_1026F580(u32 Flags) {
    D_10202FCC();
    if (Flags & 1) {
        C_1026F580::operator delete(this);
    }
    return this;
}
#pragma optimize("", on)
