/* 1 function from 0x11111920 to 0x11111934, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;

#pragma optimize("y", off)
extern "C" void func_11111920(void *Original) {
    GMalloc->Free(Original);
}
#pragma optimize("", on)
