/* 1 function from 0x105B2B00 to 0x105B2BBF */
#include "common.h"

extern "C" void* __cdecl memset(void* dst, int val, u32 n);

namespace std {
__declspec(dllimport) __declspec(noreturn) void __cdecl _Xlength_error(const char* msg);
}
extern const char D_1067C66C[];

struct StrAsnCh {
    union {
        char* Ptr;
        char Buf[16];
    };
    u32 Mysize;
    u32 Myres;

    void __thiscall _Copy(u32 newsize, u32 oldlen);
    char* _Myptr() {
        return Myres >= 16 ? Ptr : Buf;
    }
    void _Eos(u32 newsize) {
        Mysize = newsize;
        _Myptr()[newsize] = 0;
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
    void _Chassign(u32 off, u32 count, char ch) {
        if (count == 1)
            *_Myptr() = ch;
        else
            memset(_Myptr(), ch, count);
    }
    StrAsnCh& __thiscall func_105B2B00(u32 count, char ch);
};

StrAsnCh& __thiscall StrAsnCh::func_105B2B00(u32 count, char ch) {
    if (count == (u32)(-1))
        std::_Xlength_error(D_1067C66C);
    if (_Grow(count)) {
        _Chassign(0, count, ch);
        _Eos(count);
    }
    return *this;
}
