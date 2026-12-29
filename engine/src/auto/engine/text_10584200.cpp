/* 1 function from 0x10584200 to 0x10584238 */
#include "common.h"

class __declspec(dllimport) FArray {
public:
    void* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};

struct S12 {
    u16 a;
    u16 pad;
    s32 b;
    s32 c;
};

struct Arr12 : public FArray {
    s32 __thiscall func_10584200(const S12& Item);
};

s32 __thiscall Arr12::func_10584200(const S12& Item) {
    s32 i = Add(1, sizeof(S12));
    S12* dst = (S12*)Data + i;
    dst->a = Item.a;
    dst->b = Item.b;
    dst->c = Item.c;
    return i;
}
