/* 1 function from 0x10573790 to 0x105737DB */
#include "common.h"

class __declspec(dllimport) FName {
public:
    s32 Index;
    s32 operator==(const FName& Other) const;
};

class __declspec(dllimport) FArray {
public:
    void* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};

struct FNameArray : public FArray {
    s32 __thiscall func_10573790(const FName& item);
};

s32 __thiscall FNameArray::func_10573790(const FName& item) {
    for (s32 i = 0; i < ArrayNum; ++i) {
        if (((FName*)Data)[i] == item) {
            return i;
        }
    }
    s32 idx = Add(1, 4);
    ((FName*)Data)[idx] = item;
    return idx;
}
