/* 1 function from 0x10484300 to 0x10484402, found by Ghidra. */
#include "common.h"

// --- repacked from text_10484300.obj (0x10484300) ---
struct YuvState {
    u8 pad0[0x182c];
    s32 stride;
    u8 pad1[0x0c];
    u8* yPlane;
    u8 pad2[0x04];
    u8* uPlane;
    u8 pad3[0x04];
    u8* vPlane;
};

extern "C" void __cdecl func_10484300(YuvState* s, s32 x, s32 y, const u8* blk) {
    u8* py = s->yPlane + y * s->stride + x;
    s32 uvStride = s->stride / 2;
    s32 uvOff = (y / 2) * uvStride + (x / 2);
    u8* pu = s->uPlane + uvOff;
    u8* pv = s->vPlane + uvOff;

    for (s32 r = 0; r < 2; r++) {
        py[0] = blk[0];
        py[1] = blk[0];
        py[2] = blk[1];
        py[3] = blk[1];
        py += s->stride;
    }
    for (s32 r = 0; r < 2; r++) {
        py[0] = blk[2];
        py[1] = blk[2];
        py[2] = blk[3];
        py[3] = blk[3];
        py += s->stride;
    }
    pu[0] = blk[4];
    pu[1] = blk[4];
    pu[uvStride] = blk[4];
    pu[uvStride + 1] = blk[4];
    pv[0] = blk[5];
    pv[1] = blk[5];
    pv[uvStride] = blk[5];
    pv[uvStride + 1] = blk[5];
}
