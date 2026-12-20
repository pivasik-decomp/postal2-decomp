/* 1 function from 0x10703B10 to 0x10703B28, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
extern const u16 D_107207C4[];

#pragma optimize("s", on)
void func_10703B10(unsigned int count) {
    GMalloc->Malloc(count, D_107207C4);
}
#pragma optimize("", on)
