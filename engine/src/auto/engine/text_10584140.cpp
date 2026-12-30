/* 1 function from 0x10584140 to 0x10584161 */
#include "common.h"
class __declspec(dllimport) FArray {
public:
    void* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};
struct Arr2 : public FArray {
    s32 __thiscall func_10584140(const u16& Item);
};
s32 __thiscall Arr2::func_10584140(const u16& Item) {
    s32 i = Add(1, 2);
    ((u16*)Data)[i] = Item;
    return i;
}
