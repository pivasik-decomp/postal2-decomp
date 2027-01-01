/* 10430540 */
#include "common.h"

// --- repacked from text_10430540.obj (0x10430540) ---
struct FVector { f32 X, Y, Z; };

struct FStringNoInit {
    void* Data;
    s32 Num;
    s32 Max;
    __declspec(dllimport) FStringNoInit& operator=(const FStringNoInit& Other);
};

class Base_10430540 {
public:
    u8 pad[0x2c8];
    Base_10430540& func_1042ACC0(const Base_10430540& Other);
};

class C_10430540 : public Base_10430540 {
public:
    s32 f2c8; s32 f2cc; s32 f2d0;
    u8 c2d4; u8 pad2d5[3];
    u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; u32 b3 : 1; u32 b4 : 1; u32 b5 : 1;
    s32 f2dc; s32 f2e0;
    FVector v2e4;
    s32 f2f0; s32 f2f4;
    FVector v2f8;
    FVector v304;
    s32 f310;
    FVector v314;
    FVector v320;
    s32 f32c; s32 f330;
    u32 d0 : 1; u32 d1 : 1;
    s32 f338; s32 f33c; s32 f340; s32 f344;
    FVector v348;
    s32 f354; s32 f358;
    FStringNoInit s35c;
    FStringNoInit s368;
    s32 f374;
    u32 e0 : 1; u32 e1 : 1; u32 e2 : 1;
    FStringNoInit s37c;
    s32 f388; s32 f38c; s32 f390; s32 f394;
    s32 f398; s32 f39c; s32 f3a0; s32 f3a4;
    u8 c3a8; u8 pad3a9[3];
    u32 g0 : 1; u32 g1 : 1; u32 g2 : 1; u32 g3 : 1; u32 g4 : 1;
    s32 f3b0; s32 f3b4;
    u8 c3b8; u8 pad3b9[3];
    s32 f3bc; s32 f3c0; s32 f3c4;
    FVector v3c8;

    C_10430540& operator=(const C_10430540& Other);
};

C_10430540& C_10430540::operator=(const C_10430540& Other) {
    Base_10430540::func_1042ACC0(Other);
    f2c8 = Other.f2c8; f2cc = Other.f2cc; f2d0 = Other.f2d0;
    c2d4 = Other.c2d4;
    b0 = Other.b0; b1 = Other.b1; b2 = Other.b2; b3 = Other.b3; b4 = Other.b4; b5 = Other.b5;
    f2dc = Other.f2dc; f2e0 = Other.f2e0;
    v2e4 = Other.v2e4;
    f2f0 = Other.f2f0; f2f4 = Other.f2f4;
    v2f8 = Other.v2f8;
    v304 = Other.v304;
    f310 = Other.f310;
    v314 = Other.v314;
    v320 = Other.v320;
    f32c = Other.f32c; f330 = Other.f330;
    d0 = Other.d0; d1 = Other.d1;
    f338 = Other.f338; f33c = Other.f33c; f340 = Other.f340; f344 = Other.f344;
    v348 = Other.v348;
    f354 = Other.f354; f358 = Other.f358;
    s35c = Other.s35c;
    s368 = Other.s368;
    f374 = Other.f374;
    e0 = Other.e0; e1 = Other.e1; e2 = Other.e2;
    s37c = Other.s37c;
    f388 = Other.f388; f38c = Other.f38c; f390 = Other.f390; f394 = Other.f394;
    f398 = Other.f398; f39c = Other.f39c; f3a0 = Other.f3a0; f3a4 = Other.f3a4;
    c3a8 = Other.c3a8;
    g0 = Other.g0; g1 = Other.g1; g2 = Other.g2; g3 = Other.g3; g4 = Other.g4;
    f3b0 = Other.f3b0; f3b4 = Other.f3b4;
    c3b8 = Other.c3b8;
    f3bc = Other.f3bc; f3c0 = Other.f3c0; f3c4 = Other.f3c4;
    v3c8 = Other.v3c8;
    return *this;
}
