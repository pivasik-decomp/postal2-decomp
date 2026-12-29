/* 1 function from 0x105B3020 to 0x105B3057 */
#include "common.h"

namespace std {
__declspec(dllimport) __declspec(noreturn) void __cdecl _Xout_of_range(const char* msg);
}
extern const char D_1067C680[];

struct StrErase {
    union {
        char* Ptr;
        char Buf[16];
    };
    u32 Mysize;
    u32 Myres;

    StrErase& __thiscall func_105B3020(u32 newsize);
};

StrErase& __thiscall StrErase::func_105B3020(u32 newsize) {
    if (Mysize < newsize)
        std::_Xout_of_range(D_1067C680);
    Mysize = newsize;
    char* p = Myres >= 16 ? Ptr : Buf;
    p[newsize] = 0;
    return *this;
}
