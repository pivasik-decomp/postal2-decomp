/* 1 function from 0x111144C0 to 0x111144D8, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
extern const u16 D_11122598[];

#pragma optimize("y", off)
void func_111144C0(unsigned int count) {
    GMalloc->Malloc(count, D_11122598);
}
#pragma optimize("", on)
