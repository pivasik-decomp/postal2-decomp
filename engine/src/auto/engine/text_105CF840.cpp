/* 1 function from 0x105CF840 to 0x105CF89C */
#include "common.h"

struct RawVec { f32 X, Y, Z; };

struct ObjCFBase {
    u8 pad[0x584];
    ObjCFBase(s32 p1, s32 p2, void* act, RawVec pos, u32 fl);
};

struct ObjCFPoint : public ObjCFBase {
    RawVec Point;
    f32 Dist;

    ObjCFPoint(s32 p1, s32 p2, void* act, RawVec pt, RawVec pos, f32 fl);
};

ObjCFPoint::ObjCFPoint(s32 p1, s32 p2, void* act, RawVec pt, RawVec pos, f32 fl)
    : ObjCFBase(p1, p2, act, pos, (u32)fl)
{
    Point = pt;
    Dist = 100000.0f;
}
