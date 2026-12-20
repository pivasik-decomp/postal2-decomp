/* 1 function from 0x11033050 to 0x11033075, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
static inline void appFree(void *Original) { GMalloc->Free(Original); }

class C_11033050 {
public:
    void D_110022ED(void);
    static void operator delete(void *p) { GMalloc->Free(p); }
    void *func_11033050(u32 Flags);
};

#pragma optimize("s", on)
void *C_11033050::func_11033050(u32 Flags) {
    D_110022ED();
    if (Flags & 1) {
        C_11033050::operator delete(this);
    }
    return this;
}
#pragma optimize("", on)
