/* 1 function from 0x105B27A0 to 0x105B27EA */
#include "common.h"

extern "C" void* __cdecl memcpy(void* dst, const void* src, u32 count);

class FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void* Original);
};

extern __declspec(dllimport) FMalloc* GMalloc;

struct SsoString {
    union {
        char Buf[16];
        char* Ptr;
    };
    u32 Len;
    u32 Res;
    void __thiscall func_105B27A0(bool copy, u32 newLen);
};

void __thiscall SsoString::func_105B27A0(bool copy, u32 newLen) {
    if (copy && Res >= 16) {
        char* old = Ptr;
        if (newLen) {
            memcpy(Buf, old, newLen);
        }
        GMalloc->Free(old);
    }
    Len = newLen;
    Res = 15;
    Buf[newLen] = 0;
}
