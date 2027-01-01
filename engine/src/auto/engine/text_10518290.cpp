/* 3 functions from 0x10518290 to 0x10518C0A, found by Ghidra. */
#include "common.h"
// --- repacked from text_10518290.obj (0x10518B10) ---
class FRotator {
public:
    __declspec(dllimport) FRotator();
    s32 Pitch, Yaw, Roll;
};
extern "C" f64 D_1066D398;
extern "C" f64 D_1066D388;
extern "C" f64 D_1066D378;
struct Skel_10518B10 {
    void SetBoneRotation(s32 Bone, FRotator Rot, s32 Space, f32 Alpha);
};
struct C_10518B10 {
    u8 pad00[0x6c];
    Skel_10518B10* Skel;
    u8 pad70[0x3ec];
    s32 Bone0;
    s32 Bone1;
    s32 Bone2;
    u32 Flags;
    void func_10518B10(s32 a, s32 val);
};
void C_10518B10::func_10518B10(s32 a, s32 val) {
    FRotator R;
    if (Flags & 1) {
        R.Pitch = 0;
        R.Yaw = (s32)((f64)val * D_1066D398);
        R.Roll = 0;
        Skel->SetBoneRotation(Bone0, R, 0, 1.0f);
        R.Yaw = (s32)((f64)val * D_1066D388);
        Skel->SetBoneRotation(Bone1, R, 0, 1.0f);
        R.Yaw = (s32)((f64)val * D_1066D378);
        Skel->SetBoneRotation(Bone2, R, 0, 1.0f);
    }
}
