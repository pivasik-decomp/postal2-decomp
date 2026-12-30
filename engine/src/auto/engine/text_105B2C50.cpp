/* 1 function from 0x105B2C50 to 0x105B2D47 */
#include "common.h"

extern "C" void* __cdecl memcpy(void* dst, const void* src, u32 n);

namespace std {
__declspec(dllimport) __declspec(noreturn) void __cdecl _Xlength_error(const char* msg);
}
extern const char D_1067C66C[];

struct StrAsnPtr {
    union {
        char* Ptr;
        char Buf[16];
    };
    u32 Mysize;
    u32 Myres;

    void __thiscall _Copy(u32 newsize, u32 oldlen);
    StrAsnPtr& __thiscall assign_sub(const StrAsnPtr& rhs, u32 roff, u32 count);
    char* _Myptr() {
        return Myres >= 16 ? Ptr : Buf;
    }
    bool _Inside(const char* ptr) {
        if (ptr == 0 || ptr < _Myptr() || _Myptr() + Mysize <= ptr)
            return false;
        return true;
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
    static char* copy(char* dst, const char* src, u32 count) {
        return count == 0 ? dst : (char*)memcpy(dst, src, count);
    }
    StrAsnPtr& __thiscall func_105B2C50(const char* ptr, u32 count);
};

StrAsnPtr& __thiscall StrAsnPtr::func_105B2C50(const char* ptr, u32 count) {
    if (_Inside(ptr))
        return assign_sub(*this, ptr - _Myptr(), count);
    if (_Grow(count)) {
        copy(_Myptr(), ptr, count);
        _Eos(count);
    }
    return *this;
}
