/* 1 function from 0x10597030 to 0x10597089 */
#include "common.h"

class FVector {
public:
    f32 X, Y, Z;
};

class __declspec(dllimport) FMatrix {
public:
    f32 M[4][4];
    FVector TransformFVector(const FVector& V) const;
};

struct CachedVert {
    s32 Valid;
    FVector Pos;
};

struct SrcVert24 {
    FVector Pos;
    u8 pad[12];
};

struct VertSource {
    u8 pad[0x64];
    SrcVert24* Verts;
};

struct VertCache {
    struct Flags {
        u8 pad[0x28];
        u32 Bits;
    };
    Flags* Owner;
    VertSource* Src;
    FMatrix LocalToWorld;
    u8 pad[0x90 - 0x48];
    CachedVert* Cache;
    FVector* __thiscall func_10597030(s32 idx);
};

FVector* __thiscall VertCache::func_10597030(s32 idx) {
    CachedVert* entry = &Cache[idx];
    if (!entry->Valid) {
        entry->Valid = Owner->Bits & 1;
        entry->Pos = LocalToWorld.TransformFVector(Src->Verts[idx].Pos);
    }
    return &entry->Pos;
}
