/* 1 function from 0x105BA9F0 to 0x105BAA9E */
#include "common.h"

class FCoords;

class __declspec(dllimport) FVector {
public:
    f32 X, Y, Z;
    FVector TransformPointBy(const FCoords& Coords) const;
};

__declspec(dllimport) s32 __cdecl appRound(f32 F);

struct TerrainInfo {
    u8 pad0[0x11A8];
    FVector* Vertices;
    u8 pad1[0x11B4 - 0x11AC];
    s32 HeightmapX;
    s32 HeightmapY;
    u8 pad2[0x1204 - 0x11BC];
    u8 ToHeightmap[4];
};

extern "C" s32 __fastcall func_105BA9F0(TerrainInfo* self, s32, const FVector* Location, FVector* OutVertex, s32* OutX, s32* OutY) {
    FVector Local = Location->TransformPointBy(*(const FCoords*)self->ToHeightmap);
    s32 x = appRound(Local.X);
    s32 y = appRound(Local.Y);
    if (OutX) *OutX = x;
    if (OutY) *OutY = y;
    if (x < 0 || y < 0 || x >= self->HeightmapX || y >= self->HeightmapY) {
        return 0;
    }
    if (OutVertex) {
        *OutVertex = self->Vertices[self->HeightmapX * y + x];
    }
    return 1;
}
