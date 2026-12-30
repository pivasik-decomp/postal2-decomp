/* 1 function from 0x105B4090 to 0x105B40EE */
#include "common.h"

struct ObjKey {
    u8 pad0[4];
    s32 Id;
};

struct SortItem {
    s32 Key0;
    s32 Key1;
    ObjKey* Obj;
    u32 Priority;
    f32 Dist;
};

extern "C" s32 __cdecl func_105B4090(const SortItem* a, const SortItem* b) {
    if (a->Priority > b->Priority)
        return 1;
    if (a->Priority < b->Priority)
        return -1;
    if (a->Key0 != b->Key0)
        return a->Key0 - b->Key0;
    if (a->Key1 != b->Key1)
        return b->Key1 - a->Key1;
    if (a->Obj->Id > b->Obj->Id)
        return 1;
    if (a->Obj->Id < b->Obj->Id)
        return -1;
    return (s32)(a->Dist - b->Dist);
}
