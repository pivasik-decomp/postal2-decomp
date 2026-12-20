/* 1 function from 0x1070E540 to 0x1070E565, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
static inline void appFree(void *Original) { GMalloc->Free(Original); }

class C_1070E540 {
public:
    void D_10701537(void);
    static void operator delete(void *p) { GMalloc->Free(p); }
    void *func_1070E540(u32 Flags);
};

#pragma optimize("s", on)
void *C_1070E540::func_1070E540(u32 Flags) {
    D_10701537();
    if (Flags & 1) {
        C_1070E540::operator delete(this);
    }
    return this;
}
#pragma optimize("", on)
