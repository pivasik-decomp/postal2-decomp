/* 1 function from 0x105C2CD0 to 0x105C2D97 */
#include "common.h"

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

struct SlotInfo {
    TexInfo* Tex;
    u8 pad[0x74];
};

struct TerrainCtx {
    u8 pad0[0x26C];
    TexInfo* DefaultTex;
    u8 pad270[0x10];
    SlotInfo Slots[16];
    u8 padA00[0x11B4 - 0xA00];
    s32 SizeX;
    s32 SizeY;

    void __thiscall func_105C2CD0(f32 u, f32 v, s32 slot, u8 alpha, TexInfo* tex);
};

void __thiscall TerrainCtx::func_105C2CD0(f32 u, f32 v, s32 slot, u8 alpha, TexInfo* tex) {
    if (!tex) {
        if (slot == -1)
            tex = DefaultTex;
        else
            tex = Slots[slot].Tex;
    }
    s32 x = (s32)((f32)tex->USize * u / (f32)SizeX);
    s32 y = (s32)((f32)tex->VSize * v / (f32)SizeY);
    TexLock lock(tex);
    u8* data = (u8*)lock.Lock(0);
    if (!data)
        return;
    u8 fmt = tex->Format;
    if (fmt == 0 || fmt == 9) {
        data[y * tex->USize + x] = alpha;
    } else if (fmt == 5) {
        data[(y * tex->USize + x) * 4 + 3] = alpha;
    }
}
