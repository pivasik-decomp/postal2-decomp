/* 1 function from 0x1070E480 to 0x1070E4A5, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
static inline void appFree(void *Original) { GMalloc->Free(Original); }

class C_1070E480 {
public:
    void D_10701546(void);
    static void operator delete(void *p) { GMalloc->Free(p); }
    void *func_1070E480(u32 Flags);
};

#pragma optimize("s", on)
void *C_1070E480::func_1070E480(u32 Flags) {
    D_10701546();
    if (Flags & 1) {
        C_1070E480::operator delete(this);
    }
    return this;
}
#pragma optimize("", on)
