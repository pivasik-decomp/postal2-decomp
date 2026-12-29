/* 1 function from 0x105B2FE0 to 0x105B3013 */
#include "common.h"

struct Pair8 {
    s32 a;
    s32 b;
};

struct ObjFE {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual Pair8* __thiscall GetPair(Pair8* out, s32 idx);

    bool __thiscall func_105B2FE0(s32 idx, const Pair8& other);
};

bool __thiscall ObjFE::func_105B2FE0(s32 idx, const Pair8& other) {
    Pair8 tmp;
    Pair8* p = GetPair(&tmp, idx);
    return p->b == other.b && p->a == other.a;
}
