/* 11 functions from 0x103F5F70 to 0x103F6D26, found by Ghidra. */
// // #include "common.h" // omitted for repacked unit // omitted for repacked unit

// --- repacked from Worker 4 Wave 8 (0x103F6630) ---
class W8_F6630_Base { public: unsigned char _b[0x264]; W8_F6630_Base(const W8_F6630_Base&); virtual ~W8_F6630_Base(); };
class W8_F6630_Mid : public W8_F6630_Base { public: virtual ~W8_F6630_Mid(); };
class Obj_103F6630 : public W8_F6630_Mid {
public:
    unsigned char b0;
    unsigned int bf0:1;
    int i0, i1;
    virtual ~Obj_103F6630();
};
Obj_103F6630* w8_emit_103F6630(const Obj_103F6630& o) { return new Obj_103F6630(o); }

// --- repacked from Worker 4 Wave 8 (0x103F6BD0) ---
struct W8_F6BD0_F12 { unsigned int a, b, c; };
class W8_F6BD0_Base { public: unsigned char _b[0x1cc]; W8_F6BD0_Base(const W8_F6BD0_Base&); virtual ~W8_F6BD0_Base(); };
class W8_F6BD0_Mid : public W8_F6BD0_Base { public: W8_F6BD0_F12 v1d0; int i1dc; virtual ~W8_F6BD0_Mid(); };
class Obj_103F6BD0 : public W8_F6BD0_Mid {
public:
    int i1e0;
    virtual ~Obj_103F6BD0();
};
Obj_103F6BD0* w8_emit_103F6BD0(const Obj_103F6BD0& o) { return new Obj_103F6BD0(o); }

// --- repacked from Worker 4 Wave 9 (0x103F6790) ---
struct __declspec(dllimport) FStringNoInit { unsigned int _d[3]; FStringNoInit(const FStringNoInit&); ~FStringNoInit(); };
struct W9_F6790_S12a { unsigned int d[3]; W9_F6790_S12a(const W9_F6790_S12a&); ~W9_F6790_S12a(); };
struct W9_F6790_W12a { W9_F6790_S12a s; ~W9_F6790_W12a(); };
struct W9_F6790_S12b { unsigned int d[3]; W9_F6790_S12b(const W9_F6790_S12b&); ~W9_F6790_S12b(); };
struct W9_F6790_W12b { W9_F6790_S12b s; ~W9_F6790_W12b(); };
class W9_F6790_B { public: unsigned char _b[0x264]; W9_F6790_B(const W9_F6790_B&); virtual ~W9_F6790_B(); };
class W9_F6790_M : public W9_F6790_B { public: virtual ~W9_F6790_M(); };
class Obj_103F6790 : public W9_F6790_M {
public:
    int i268, i26c;
    FStringNoInit s270;
    int i27c;
    unsigned int bf0:1, bf1:1, bf2:1, bf3:1, bf4:1;
    W9_F6790_W12a w284;
    unsigned char b290, b291, b292;
    int i294, i298, i29c, i2a0, i2a4, i2a8, i2ac;
    W9_F6790_W12b w2b0;
    unsigned int bfb0:1;
    virtual ~Obj_103F6790();
};
Obj_103F6790* w9_emit_103F6790(const Obj_103F6790& o) { return new Obj_103F6790(o); }

struct FName { __declspec(dllimport) FName(); int idx; };

// --- repacked from Worker 4 Wave 42 (0x103F6700) ---
struct W42_A_103F6700 {
    W42_A_103F6700();
    virtual ~W42_A_103F6700();
};
struct W42_B_103F6700 : public W42_A_103F6700 {
    W42_B_103F6700() {}
    virtual ~W42_B_103F6700();
};
struct W42_C_103F6700 : public W42_B_103F6700 {
    char pad[0x26c];
    FName m;
    W42_C_103F6700();
    virtual ~W42_C_103F6700();
};
W42_C_103F6700::W42_C_103F6700() {}
