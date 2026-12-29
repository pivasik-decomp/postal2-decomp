/* 1 function from 0x105DC030 to 0x105DC0B8 */
#include "common.h"

class __declspec(dllimport) UObject {
public:
    unsigned long GetIndex() const;
};

class __declspec(dllimport) FArray {
public:
    void* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};

struct TPair {
    s32 HashNext;
    UObject* Key;
    s32 Value;
};

struct TMapObj : public FArray {
    s32* Hash;
    s32 HashCount;
    void __thiscall Rehash();
    s32* __thiscall func_105DC030(UObject* const& InKey, const s32& InValue);
};

s32* __thiscall TMapObj::func_105DC030(UObject* const& InKey, const s32& InValue) {
    s32 idx = Add(1, 12);
    TPair* pair = &((TPair*)Data)[idx];
    if (pair) {
        pair->Key = InKey;
        pair->Value = InValue;
    } else {
        pair = 0;
    }
    u32 h = pair->Key ? pair->Key->GetIndex() : 0;
    s32 iHash = h & (HashCount - 1);
    pair->HashNext = Hash[iHash];
    Hash[iHash] = ArrayNum - 1;
    if (HashCount * 2 + 8 < ArrayNum) {
        HashCount *= 2;
        Rehash();
    }
    return &pair->Value;
}
