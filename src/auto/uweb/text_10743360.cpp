/* 1 function from 0x10743360 to 0x10743378, found by Ghidra. */
#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
extern const u16 D_1074D764[];

#pragma optimize("s", on)
void func_10743360(unsigned int count) {
    GMalloc->Malloc(count, D_1074D764);
}
#pragma optimize("", on)
