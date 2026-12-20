/* 1 function from 0x110317C0 to 0x110317E5, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
static inline void appFree(void *Original) { GMalloc->Free(Original); }

class C_110317C0 {
public:
    void D_11001A19(void);
    static void operator delete(void *p) { GMalloc->Free(p); }
    void *func_110317C0(u32 Flags);
};

#pragma optimize("s", on)
void *C_110317C0::func_110317C0(u32 Flags) {
    D_11001A19();
    if (Flags & 1) {
        C_110317C0::operator delete(this);
    }
    return this;
}
#pragma optimize("", on)
