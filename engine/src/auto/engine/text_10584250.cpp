/* 1 function from 0x10584250 to 0x10584277 */
#include "common.h"
class __declspec(dllimport) FArray {
public:
    void* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};
struct S16 { u8 data[0x10]; };
struct Arr16 : public FArray {
    s32 __thiscall func_10584250(const S16& Item);
};
s32 __thiscall Arr16::func_10584250(const S16& Item) {
    s32 i = Add(1, 0x10);
    ((S16*)Data)[i] = Item;
    return i;
}
