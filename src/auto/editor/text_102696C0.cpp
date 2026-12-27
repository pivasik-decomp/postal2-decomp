/* 1 function from 0x102696C0 to 0x102696E5, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
static inline void appFree(void *Original) { GMalloc->Free(Original); }

class C_102696C0 {
public:
    void D_102019C9(void);
    static void operator delete(void *p) { GMalloc->Free(p); }
    void *func_102696C0(u32 Flags);
};

#pragma optimize("s", on)
void *C_102696C0::func_102696C0(u32 Flags) {
    D_102019C9();
    if (Flags & 1) {
        C_102696C0::operator delete(this);
    }
    return this;
}
#pragma optimize("", on)
