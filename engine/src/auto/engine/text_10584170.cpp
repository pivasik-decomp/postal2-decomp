/* 1 function from 0x10584170 */
#include "common.h"

class __declspec(dllimport) FArray {
public:
    void* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};

struct Arr_10584170 : public FArray {
    s32 __thiscall func_10584170(const s32& Item);
};

s32 __thiscall Arr_10584170::func_10584170(const s32& Item) {
    s32 i = Add(1, 4);
    ((s32*)Data)[i] = Item;
    return i;
}
