/* 1 function from 0x1026F550 to 0x1026F575, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
static inline void appFree(void *Original) { GMalloc->Free(Original); }

class C_1026F550 {
public:
    void D_10201FB4(void);
    static void operator delete(void *p) { GMalloc->Free(p); }
    void *func_1026F550(u32 Flags);
};

#pragma optimize("s", on)
void *C_1026F550::func_1026F550(u32 Flags) {
    D_10201FB4();
    if (Flags & 1) {
        C_1026F550::operator delete(this);
    }
    return this;
}
#pragma optimize("", on)
