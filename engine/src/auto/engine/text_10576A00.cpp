/* 1 function from 0x10576A00 to 0x10576A3B */
#include "common.h"

class __declspec(dllimport) FName {
public:
    s32 Index;
    s32 operator==(const FName& Other) const;
};

struct FNameArr {
    FName* Data;
    s32 ArrayNum;
    s32 __thiscall func_10576A00(const FName& Item);
};

s32 __thiscall FNameArr::func_10576A00(const FName& Item) {
    for (s32 i = 0; i < ArrayNum; ++i) {
        if (Data[i] == Item)
            return i;
    }
    return -1;
}
