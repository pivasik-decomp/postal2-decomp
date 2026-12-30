/* 1 function from 0x105A42D0 */
#include "common.h"

class __declspec(dllimport) FArray {
public:
    void* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};

struct Arr_105A42D0 : public FArray {
    s32 __thiscall func_105A42D0(s32 Count);
};

s32 __thiscall Arr_105A42D0::func_105A42D0(s32 Count) {
    return Add(Count, 4);
}
