/* 1 function from 0x10173950 to 0x10173964, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;

#pragma optimize("s", on)
extern "C" void func_10173950(void *Original) {
    GMalloc->Free(Original);
}
#pragma optimize("", on)
