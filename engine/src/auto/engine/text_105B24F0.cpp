/* 1 function from 0x105B24F0 to 0x105B25A0 */
#include "common.h"

extern "C" void* __cdecl memcpy(void* dst, const void* src, u32 n);

class FMalloc {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void Free(void* Original) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;

namespace std {
__declspec(dllimport) __declspec(noreturn) void __cdecl _Xlength_error(const char* msg);
}
extern const char D_1067C66C[];

struct StrGrow {
    union {
        char* Ptr;
        char Buf[16];
    };
    u32 Mysize;
    u32 Myres;

    void __thiscall _Copy(u32 newsize, u32 oldlen);
    void _Eos(u32 newsize) {
        Mysize = newsize;
        char* p = Myres >= 16 ? Ptr : Buf;
        p[newsize] = 0;
    }
    bool __thiscall func_105B24F0(u32 newsize, bool trim);
};

bool __thiscall StrGrow::func_105B24F0(u32 newsize, bool trim) {
    if ((u32)(-2) < newsize)
        std::_Xlength_error(D_1067C66C);
    if (Myres < newsize) {
        _Copy(newsize, Mysize);
    } else if (trim && newsize < 16) {
        u32 keep = newsize < Mysize ? newsize : Mysize;
        if (Myres >= 16) {
            char* p = Ptr;
            if (0 < keep)
                memcpy(Buf, p, keep);
            GMalloc->Free(p);
        }
        Myres = 15;
        Mysize = keep;
        Buf[keep] = 0;
    } else if (newsize == 0) {
        _Eos(0);
    }
    return 0 < newsize;
}
