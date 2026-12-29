/* 1 function from 0x105BAB90 to 0x105BABE4 */
#include "common.h"

struct FMip { char pad[0x1C]; unsigned char* Data; };
struct UTex {
    char pad0[0x38];
    unsigned char Format;
    char pad1[7];
    int UClamp;
    char pad2[0x64];
    FMip* Mips;
};
struct ATerrain {
    char pad0[0x26C];
    UTex* HeightMap;
};

extern "C" unsigned short __fastcall func_105BAB90(ATerrain* self, int, int X, int Y) {
    UTex* T = self->HeightMap;
    switch (T->Format) {
    case 0:
        return ((unsigned short)T->Mips->Data[Y * T->UClamp + X]) << 8;
    case 10:
        return ((unsigned short*)T->Mips->Data)[Y * T->UClamp + X];
    default:
        return 0;
    }
}
