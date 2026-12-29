/* 1 function from 0x105B2FB0 to 0x105B2FCE */
#include "common.h"
struct PairFB { s32 a; s32 b; };
struct ObjFB {
    bool __thiscall func_105B2FB0(const PairFB& p, s32 val) const;
};
bool __thiscall ObjFB::func_105B2FB0(const PairFB& p, s32 val) const {
    return (s32)this == p.b && p.a == val;
}
