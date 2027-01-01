/* 10504AD0 */
#include "common.h"

// --- repacked from text_10504AD0.obj (0x10504AD0) ---
extern "C" u8 D_1091B938;

struct YuvDecoder {
    u8 pad0[0x182c];
    s32 width;
    s32 height;
    u8 pad1[0x08];
    u8* yPlane;
    u8 pad2[0x04];
    u8* uPlane;
    u8 pad3[0x04];
    u8* vPlane;
};

static inline s32 clampByte(s32 x) {
    if (x > 0xFFFFFF) return 0xFF0000;
    if (x <= 0xFFFF) return 0;
    return x & 0xFF0000;
}

struct C_10504AD0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual u8 Lock(u8* dst, s32 a, s32 b);

    s32 bActive;
    s32 pad08;
    YuvDecoder* dec;

    void func_10504AD0(u8* dst);
};

void C_10504AD0::func_10504AD0(u8* dst) {
    u8 ok = Lock(dst, 0, 0);
    if (!ok) {
        D_1091B938 = ok;
        return;
    }
    if (!bActive || !dst)
        return;
    
    D_1091B938 = 1;
    u8* py = dec->yPlane;
    u8* pu = dec->uPlane;
    u8* pv = dec->vPlane;
    for (s32 y = 0; y < dec->height; y++) {
        u8* row = dst + 5;
        for (s32 x = 0; x < dec->width / 2; x++, row += 8) {
            s32 y0 = ((s32)*py++) << 16;
            s32 y1 = ((s32)*py++) << 16;
            s32 u = ((s32)pu[x]) - 128;
            s32 v = ((s32)pv[x]) - 128;
            s32 cr_r = v * 0x166e9;
            s32 c_g = v * -46802 - u * 0x581a;
            s32 cb_b = u * 0x1c5a2;
            row[-3] = (u8)(clampByte(cr_r + y0) >> 16);
            row[-4] = (u8)(clampByte(c_g + y0) >> 16);
            row[-5] = (u8)(clampByte(cb_b + y0) >> 16);
            row[1] = (u8)(clampByte(cr_r + y1) >> 16);
            row[0] = (u8)(clampByte(c_g + y1) >> 16);
            row[-1] = (u8)(clampByte(cb_b + y1) >> 16);
        }
        if (y & 1) {
            pu += dec->width / 2;
            pv += dec->width / 2;
        }
        dst += dec->width * 4;
    }

}
