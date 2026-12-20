/* 1 function from 0x11013D40 to 0x11013D56, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;

#pragma optimize("s", on)
void func_11013D40(unsigned int count, const u16 *tag) {
    GMalloc->Malloc(count, tag);
}
#pragma optimize("", on)
