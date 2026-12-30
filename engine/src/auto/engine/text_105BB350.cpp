/* 1 function from 0x105BB350 to 0x105BB3BC */
#include "common.h"

struct FColor {
    u32 Raw;
};

struct TexInfo {
    u8 pad0[0x38];
    u8 Format;
    u8 pad39[7];
    s32 USize;
    s32 VSize;
};

struct TexLock {
    u8 data[0x14];
    TexLock(TexInfo* tex);
    void* __thiscall Lock(s32 flag);
};

struct TerrainC {
    u8 pad0[0x11B4];
    s32 HeightmapX;
    s32 HeightmapY;

    FColor __thiscall func_105BB350(s32 x, s32 y, TexInfo* tex);
};

FColor __thiscall TerrainC::func_105BB350(s32 x, s32 y, TexInfo* tex) {
    FColor result;
    result.Raw = 0;
    s32 u = x * tex->USize / HeightmapX;
    s32 v = y * tex->VSize / HeightmapY;
    TexLock lock(tex);
    u32* data = (u32*)lock.Lock(0);
    if (data && tex->Format == 5)
        result = ((FColor*)data)[v * tex->USize + u];
    return result;
}
