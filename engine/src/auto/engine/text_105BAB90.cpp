/* 1 function from 0x105BAB90 to 0x105BABE4 */
#include "common.h"

struct MipData {
    u8 pad0[0x1C];
    void* Data;
};

struct HeightTex {
    u8 pad0[0x38];
    u8 Format;
    u8 pad39[7];
    s32 USize;
    u8 pad44[0xA8 - 0x44];
    MipData* Mips;
};

struct TerrainH {
    u8 pad0[0x26C];
    HeightTex* TerrainMap;

    u16 __thiscall func_105BAB90(s32 x, s32 y);
};

u16 __thiscall TerrainH::func_105BAB90(s32 x, s32 y) {
    HeightTex* map = TerrainMap;
    switch (map->Format) {
    case 0:
        return ((u8*)map->Mips->Data)[y * map->USize + x] << 8;
    case 10:
        return ((u16*)map->Mips->Data)[y * map->USize + x];
    default:
        return 0;
    }
}
