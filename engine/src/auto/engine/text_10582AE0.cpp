/* 1 function from 0x10582AE0 to 0x10582BCF */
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
    s32 Field20;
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
    u8 pad[0x10C];
    TArr<BoneCtrl> Ctrls;

    s32 __thiscall MatchRefBone(FName Name);
    s32 __thiscall func_10582AE0(FName Name, RawVec V, s32 Mode, f32 Alpha);
};

s32 __thiscall SkelInst::func_10582AE0(FName Name, RawVec V, s32 Mode, f32 Alpha) {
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
            Ctrls[Idx].Field20 = Mode;
            Ctrls[Idx].Field24 = Alpha;
            Ctrls[Idx].Vec8 = V;
            return 1;
        }
    }
    return 0;
}
