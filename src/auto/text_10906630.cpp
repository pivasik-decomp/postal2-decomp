/* 1 function from 0x10906630 to 0x10906646, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
extern const u16 D_109219A4[];

#pragma optimize("s", on)
extern "C" void func_10906630(unsigned int count, const u16 *tag) {
    GMalloc->Malloc(count, tag);
}
#pragma optimize("", on)
