/* 1 function from 0x1058F330 */
#include "common.h"
class __declspec(dllimport) FArray {
public:
    void* Data; s32 ArrayNum; s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};
struct Arr_1058F330 : public FArray { s32 __thiscall func_1058F330(s32 Count); };
s32 __thiscall Arr_1058F330::func_1058F330(s32 Count) { return Add(Count, 260); }
