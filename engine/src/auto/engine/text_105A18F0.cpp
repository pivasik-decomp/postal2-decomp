/* 1 function from 0x105A18F0 to 0x105A1906 */
#include "common.h"
struct Ar18F {
    virtual void v0();
    virtual void Serialize(void* V, s32 Len);
};
extern "C" u8 __cdecl func_105A18F0(Ar18F& Ar) {
    u8 b;
    Ar.Serialize(&b, 1);
    return b;
}
