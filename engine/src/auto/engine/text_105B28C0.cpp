/* 1 function from 0x105B28C0 to 0x105B2966 */
#include "common.h"

namespace std {
__declspec(dllimport) __declspec(noreturn) void __cdecl _Xlength_error(const char* msg);
}
extern const char D_1067C66C[];

struct StrAppCh {
    union {
        char* Ptr;
        char Buf[16];
    };
    u32 Mysize;
    u32 Myres;

    void __thiscall _Copy(u32 newsize, u32 oldlen);
    void __thiscall _Chassign(u32 off, u32 count, char ch);
    void _Eos(u32 newsize) {
        Mysize = newsize;
        char* p = Myres >= 16 ? Ptr : Buf;
        p[newsize] = 0;
    }
    bool _Grow(u32 newsize, bool trim = false) {
        if ((u32)(-2) < newsize)
            std::_Xlength_error(D_1067C66C);
        if (Myres < newsize)
            _Copy(newsize, Mysize);
        else if (trim && newsize < 16)
            ;
        else if (newsize == 0)
            _Eos(0);
        return 0 < newsize;
    }
    StrAppCh& __thiscall func_105B28C0(u32 count, char ch);
};

StrAppCh& __thiscall StrAppCh::func_105B28C0(u32 count, char ch) {
    if ((u32)(-1) - Mysize <= count)
        std::_Xlength_error(D_1067C66C);
    if (0 < count) {
        u32 num = Mysize + count;
        if (_Grow(num)) {
            _Chassign(Mysize, count, ch);
            _Eos(num);
        }
    }
    return *this;
}
