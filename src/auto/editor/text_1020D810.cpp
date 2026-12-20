/* 1 function from 0x1020D810 to 0x1020D824, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;

#pragma optimize("s", on)
void func_1020D810(void *Original) {
    GMalloc->Free(Original);
}
#pragma optimize("", on)
