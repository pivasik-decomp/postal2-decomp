/* 1 function from 0x11004C50 to 0x11004C68, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
extern const u16 D_1104B730[];

#pragma optimize("s", on)
void func_11004C50(unsigned int count) {
    GMalloc->Malloc(count, D_1104B730);
}
#pragma optimize("", on)
