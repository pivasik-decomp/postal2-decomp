/* 1 function from 0x10573710 to 0x1057374C */
#include "common.h"

class __declspec(dllimport) FArray {
public:
    void* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};

struct S48 {
    u8 data[0x30];
};

struct Arr48 : public FArray {
    s32 __thiscall func_10573710(const S48& Item);
};

s32 __thiscall Arr48::func_10573710(const S48& Item) {
    s32 i = Add(1, sizeof(S48));
    ((S48*)Data)[i] = Item;
    return i;
}
