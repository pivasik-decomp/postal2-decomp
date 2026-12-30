/* 1 function from 0x105CF680 to 0x105CF73F */
#include "common.h"

struct RawVec { f32 X, Y, Z; };
struct RawCoords { RawVec Origin, XAxis, YAxis, ZAxis; };

class __declspec(dllimport) FVector {
public:
    f32 X, Y, Z;
    FVector();
};

class __declspec(dllimport) FPlane {
public:
    f32 X, Y, Z, W;
    FPlane();
};

class __declspec(dllimport) FBox {
public:
    RawVec Min, Max;
    u8 IsValid;
    FBox(s32);
};

class __declspec(dllimport) FGlobalMath {
public:
    u8 pad[0x18];
    RawCoords UnitCoords;
};
extern __declspec(dllimport) FGlobalMath GMath;

struct ActorCF {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual RawCoords ToLocal(); // 0xA0
};

struct ObjCFBase {
    s32 a;
    s32 b;
    ActorCF* Actor;
    RawCoords Coords;
    RawVec Pos;
    s32 Flag;
    s32 pad4C;
    FVector Vec50;
    FBox Box5C;
    u8 pad78[8];
    FPlane Planes[64];

    ObjCFBase(s32 p1, s32 p2, ActorCF* act, RawVec pos, s32 fl);
};

ObjCFBase::ObjCFBase(s32 p1, s32 p2, ActorCF* act, RawVec pos, s32 fl)
    : a(p1), b(p2), Actor(act), Coords(act ? act->ToLocal() : GMath.UnitCoords), Pos(pos), Flag(fl), Box5C(0)
{
}
