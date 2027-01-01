/* 5 functions from 0x10488270 to 0x10488769, found by Ghidra. */
#include "common.h"
// --- repacked from text_10488270.obj (0x10488690) ---
__declspec(dllimport) s32 appRound(f32);
extern "C" f64 D_10656B98;
extern "C" f64 D_10656B88;
static inline s32 Clamp_10488690(s32 X, s32 Min, s32 Max) {
    return X < Min ? Min : (X < Max ? X : Max);
}
extern "C" void __stdcall func_10488690(f32 x, f32 y, f32 z, s32* ox, s32* oy, s32* oz) {
    *ox = Clamp_10488690(appRound((f32)((x + D_10656B98) * D_10656B88)), 0, 0x3fff);
    *oy = Clamp_10488690(appRound((f32)((y + D_10656B98) * D_10656B88)), 0, 0x3fff);
    *oz = Clamp_10488690(appRound((f32)((z + D_10656B98) * D_10656B88)), 0, 0x3fff);
}
