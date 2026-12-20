/* 1 function from 0x10905700 to 0x10905718, found by Ghidra. */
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
void func_10905700(unsigned int count) {
    GMalloc->Malloc(count, D_109219A4);
}
#pragma optimize("", on)
