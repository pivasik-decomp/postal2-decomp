/* 10519960 */
#include "common.h"

// --- repacked from text_10519960.obj (0x1051A5E0) ---
extern "C" f32 D_10640BAC;
extern "C" f32 D_1065D22C;
// Note: 50000.0f (__real@47435000) aliased to _D_1066CC48; verify exact .rdata float when Engine.dll binary is available

struct FLevelInfo {
    u8 pad0[0x2c4];
    f32 TimeSeconds;
};

struct C_1051A5E0 {
    u8 pad0[0x3c];
    u8 Role;
    u8 pad1[0x07];
    f32 LastRenderTime;
    u8 pad2[0x38];
    FLevelInfo* Level;
    u8 pad3[0x6c];
    s32 RotationYaw;
    u8 pad4[0x04];
    f32 VelX;
    f32 VelY;
    u8 pad5[0x350];
    s32 ViewYaw;
    s32 TurnDir;
    u8 pad6[0x10];
    u32 Flags;
    u8 RemoteViewPitch;

    void func_10518B10(s32 DeltaYaw, s32 Pitch);
    void func_1051A5E0(f32 DeltaTime);
};

void C_1051A5E0::func_1051A5E0(f32 DeltaTime) {
    if (Level->TimeSeconds - LastRenderTime > D_10640BAC) {
        Flags &= ~6;
        ViewYaw = RotationYaw;
        return;
    }

    s32 CurrentYaw = RotationYaw;
    s32 DeltaYaw = (CurrentYaw - ViewYaw) & 0xffff;
    if (DeltaYaw > 0x8000)
        DeltaYaw -= 0x10000;

    if (VelX * VelX + VelY * VelY < D_1065D22C && Role == 1) {
        if (!(Flags & 4)) {
            Flags |= 4;
            ViewYaw = CurrentYaw;
            DeltaYaw = 0;
        }
    } else if (Flags & 4) {
        Flags = (Flags & ~4) | 2;
    }

    if (Flags & 2) {
        if (DeltaYaw > 12000) {
            ViewYaw = CurrentYaw - 12000;
            DeltaYaw = 12000;
        } else if (DeltaYaw > 0x800) {
            ViewYaw = (s32)(ViewYaw + DeltaTime * 50000.0f);
        } else if (DeltaYaw < -12000) {
            ViewYaw = CurrentYaw + 12000;
            DeltaYaw = -12000;
        } else if (DeltaYaw < -0x800) {
            ViewYaw = (s32)(ViewYaw - DeltaTime * 50000.0f);
        } else {
            if (!(Flags & 4))
                DeltaYaw = 0;
            Flags &= ~2;
        }
        ViewYaw &= 0xffff;
    } else if (Flags & 4) {
        if (DeltaYaw > 0x2aab) {
            Flags |= 2;
            TurnDir = 1;
        } else if (DeltaYaw < -0x2aab) {
            Flags |= 2;
            TurnDir = -1;
        }
    } else {
        DeltaYaw = 0;
    }

    s32 Pitch = RemoteViewPitch << 8;
    if (Pitch > 0x8000)
        Pitch -= 0x10000;
    func_10518B10(DeltaYaw, Pitch);
}
