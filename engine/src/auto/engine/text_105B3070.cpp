/* 1 function from 0x105B3070 to 0x105B3109 */
#include "common.h"

extern "C" __declspec(dllimport) void* __cdecl memmove(void* dst, const void* src, u32 n);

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

    char* _Myptr() {
        return Myres >= 16 ? Ptr : Buf;
    }
    void _Eos(u32 newsize) {
        Mysize = newsize;
        _Myptr()[newsize] = 0;
    }
    StrErase& __thiscall func_105B3070(u32 off, u32 count);
};

StrErase& __thiscall StrErase::func_105B3070(u32 off, u32 count) {
    if (Mysize < off)
        std::_Xout_of_range(D_1067C680);
    if (Mysize - off <= count) {
        _Eos(off);
    } else if (0 < count) {
        char* ptr = _Myptr() + off;
        u32 newsize = Mysize - count;
        if (0 < newsize - off)
            memmove(ptr, ptr + count, newsize - off);
        _Eos(newsize);
    }
    return *this;
}
