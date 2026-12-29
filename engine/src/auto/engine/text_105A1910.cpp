/* 1 function from 0x105A1910 */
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

extern "C" void* __cdecl func_105A1910(u32 count) {
    void* p = 0;
    if (count == 0)
        ;
    else if (((u32)(-1) / 1 < count) || (p = GMalloc->Malloc(count, D_10640DF8)) == 0)
        std::_Xbad_alloc();
    return p;
}
