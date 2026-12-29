/* 1 function from 0x105B2690 to 0x105B26CF */
#include "common.h"

struct StrBuf {
    union {
        char* Ptr;
        char Buf[16];
    };
    u32 Mysize;
    u32 Myres;

    const char* Myptr() const { return Myres >= 16 ? Ptr : Buf; }
    bool __thiscall func_105B2690(const char* ptr) const;
};

bool __thiscall StrBuf::func_105B2690(const char* ptr) const {
    if (ptr == 0 || ptr < Myptr() || Myptr() + Mysize <= ptr)
        return false;
    return true;
}
