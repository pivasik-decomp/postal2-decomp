/* 1 function from 0x10591A20 to 0x10591A52 */
#include "common.h"

class __declspec(dllimport) FArray {
public:
    void* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};

struct S24 {
    u8 data[0x18];
};

struct Arr24 : public FArray {
    s32 __thiscall func_10591A20(const S24& Item);
};

s32 __thiscall Arr24::func_10591A20(const S24& Item) {
    s32 i = Add(1, sizeof(S24));
    ((S24*)Data)[i] = Item;
    return i;
}
