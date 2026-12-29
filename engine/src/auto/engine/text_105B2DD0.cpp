/* 1 function from 0x105B2DD0 to 0x105B2DE4 */
#include "common.h"
struct StrDD {
    union { char* Ptr; char Buf[16]; };
    u32 Mysize;
    u32 Myres;
    char** __thiscall func_105B2DD0(char** out);
};
char** __thiscall StrDD::func_105B2DD0(char** out) {
    *out = Myres >= 16 ? Ptr : Buf;
    return out;
}
