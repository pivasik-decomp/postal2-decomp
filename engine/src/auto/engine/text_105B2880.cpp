/* 1 function from 0x105B2880 */
#include "common.h"

class FMalloc {
public:
    virtual void* Malloc(u32 Count, const wchar_t* Tag) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
namespace std {
__declspec(dllimport) __declspec(noreturn) void __cdecl _Xbad_alloc();
}
extern const wchar_t D_10640DF8[];

struct Alloc2880 { void* __thiscall func_105B2880(u32 count); };
void* __thiscall Alloc2880::func_105B2880(u32 count) {
    void* p = 0;
    if (count == 0)
        ;
    else if (((u32)(-1) / 1 < count) || (p = GMalloc->Malloc(count, D_10640DF8)) == 0)
        std::_Xbad_alloc();
    return p;
}
