/* 1 function from 0x105B2050 to 0x105B2094 */
#include "common.h"

extern "C" void* __cdecl memset(void* dst, s32 val, u32 count);

struct SsoString {
    union {
        char Buf[16];
        char* Ptr;
    };
    u32 Len;
    u32 Res;
    void __thiscall func_105B2050(u32 pos, u32 count, char ch);
};

void __thiscall SsoString::func_105B2050(u32 pos, u32 count, char ch) {
    if (count == 1) {
        (Res < 16 ? Buf : Ptr)[pos] = ch;
    } else {
        memset((Res < 16 ? Buf : Ptr) + pos, ch, count);
    }
}
