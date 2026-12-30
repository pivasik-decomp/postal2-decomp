/* 1 function from 0x10584100 */
#include "common.h"

class __declspec(dllimport) FArray {
public:
    void* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};

struct Arr_10584100 : public FArray {
    s32 __thiscall func_10584100(s32 Count);
};

s32 __thiscall Arr_10584100::func_10584100(s32 Count) {
    return Add(Count, 8);
}
