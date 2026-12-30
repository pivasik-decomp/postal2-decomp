/* 1 function from 0x10582870 to 0x1058297C */
#include "common.h"

class __declspec(dllimport) FName {
public:
    s32 Index;
    int operator==(const FName& Other) const;
};

class __declspec(dllimport) FArray {
public:
    void* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};

struct RawVec { f32 X, Y, Z; };

struct BoneCtrl {
    s32 BoneIdx;
    FName BoneName;
    RawVec Vec8;
    RawVec Vec14;
    f32 Field20;
    f32 Field24;
    f32 Field28;
};

template<typename T>
struct TArr {
    FArray Arr;
    T& operator[](s32 i) { return ((T*)Arr.Data)[i]; }
    s32 Num() const { return Arr.ArrayNum; }
    s32 Add() {
        s32 idx = Arr.ArrayNum;
        Arr.Add(1, sizeof(T));
        return idx;
    }
};

struct SkelInst {
    u8 pad[0x118];
    TArr<BoneCtrl> Ctrls;

    s32 __thiscall MatchRefBone(FName Name);
    s32 __thiscall func_10582870(FName Name, RawVec V1, RawVec V2, f32 Alpha);
};

s32 __thiscall SkelInst::func_10582870(FName Name, RawVec V1, RawVec V2, f32 Alpha) {
    if (Ctrls.Num() < 256) {
        s32 BoneIdx = MatchRefBone(Name);
        if (BoneIdx >= 0) {
            s32 Idx = -1;
            for (s32 i = 0; i < Ctrls.Num(); i++) {
                if (Ctrls[i].BoneName == Name) {
                    Idx = i;
                    break;
                }
            }
            if (Idx < 0) {
                Idx = Ctrls.Add();
                Ctrls[Idx].BoneName = Name;
                Ctrls[Idx].Field28 = 0.0f;
                Ctrls[Idx].BoneIdx = BoneIdx;
            }
            Ctrls[Idx].Field20 = 0.0f;
            Ctrls[Idx].Field24 = Alpha;
            Ctrls[Idx].Field28 = Alpha;
            Ctrls[Idx].Vec8 = V1;
            Ctrls[Idx].Vec14 = V2;
            return 1;
        }
    }
    return 0;
}
