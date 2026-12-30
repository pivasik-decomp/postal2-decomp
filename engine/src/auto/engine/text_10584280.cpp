/* 1 function from 0x10584280 to 0x105842A6 */
#include "common.h"
class __declspec(dllimport) FArray {
public:
    void* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};
struct S8 { s32 a, b; };
struct Arr8 : public FArray {
    s32 __thiscall func_10584280(const S8& Item);
};
s32 __thiscall Arr8::func_10584280(const S8& Item) {
    s32 i = Add(1, 8);
    ((S8*)Data)[i] = Item;
    return i;
}
