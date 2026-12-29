/* 1 function from 0x10712720 to 0x10712736, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;

#pragma optimize("s", on)
extern "C" void func_10712720(unsigned int count, const u16 *tag) {
    GMalloc->Malloc(count, tag);
}
#pragma optimize("", on)
