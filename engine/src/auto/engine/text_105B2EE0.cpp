/* 1 function from 0x105B2EE0 */
#include "common.h"
class FMalloc {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void Free(void* Original) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
struct Alloc_105B2EE0 { void __thiscall func_105B2EE0(void* p, s32 unused); };
void __thiscall Alloc_105B2EE0::func_105B2EE0(void* p, s32) { GMalloc->Free(p); }
