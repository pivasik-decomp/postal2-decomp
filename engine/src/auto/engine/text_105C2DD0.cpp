/* 1 function from 0x105C2DD0 to 0x105C2E90 */
#include "common.h"
struct TexObj { u8 pad[0x38]; u8 Format; u8 pad2[7]; s32 USize; s32 VSize; };
#pragma pack(push, 4)
struct TexWrapper {
    u8 pad[0x14];
    TexWrapper* __thiscall Ctor(TexObj* tex);
    u32* __thiscall Lock(s32 flag);
};
#pragma pack(pop)
struct TerrainCD {
    u8 pad[0x11B4]; s32 Width; s32 Height;
    void __fastcall func_105C2DD0(s32 unused, s32 x, s32 y, TexObj* tex, u8* color);
};
inline u32 GetPixel(TexObj* tex, s32 x, s32 y) {
    TexWrapper w;
    w.Ctor(tex);
    u32* p = w.Lock(0); if (p && tex->Format == 5) return *(p + (y * tex->USize + x));
    return 0;
}
void __fastcall TerrainCD::func_105C2DD0(s32, s32 x, s32 y, TexObj* tex, u8* color) {
    s32 tx = (tex->USize * x) / Width;
    s32 ty = (tex->VSize * y) / Height;
    s32 sx = (tex->USize * tx) / Width;
    s32 sy = (tex->VSize * ty) / Height;
    u32 val = GetPixel(tex, sx, sy);
    color[3] = (u8)(val >> 24);
    TexWrapper w2;
    w2.Ctor(tex);
    u32* p2 = w2.Lock(0);
    if (p2 && tex->Format == 5)
        ((u32*)p2)[ty * tex->USize + tx] = *(u32*)color;
}
