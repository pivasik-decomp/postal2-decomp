/* 1 function from 0x105A4310 */
#include "common.h"

class __declspec(dllimport) FArray {
public:
    void* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};

struct Arr_105A4310 : public FArray {
    s32 __thiscall func_105A4310(s32 Count);
};

s32 __thiscall Arr_105A4310::func_105A4310(s32 Count) {
    return Add(Count, 8);
}
