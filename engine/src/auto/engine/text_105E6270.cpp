/* 1 function from 0x105E6270 */
#include "common.h"

class __declspec(dllimport) FArray {
public:
    void* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};

struct Arr_105E6270 : public FArray {
    s32 __thiscall func_105E6270(const s32& Item);
};

s32 __thiscall Arr_105E6270::func_105E6270(const s32& Item) {
    s32 i = Add(1, 4);
    ((s32*)Data)[i] = Item;
    return i;
}
