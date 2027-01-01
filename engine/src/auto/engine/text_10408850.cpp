// --- repacked from Worker 4 derived UObject copy-ctor batch (0x104088F0) ---
#pragma pack(push, 4)
class Base_10402300 {
public:
    unsigned char _b[0x38];
    Base_10402300(const Base_10402300& Other);
    virtual ~Base_10402300();
};
class Mid_104088F0 : public Base_10402300 {
public:
    unsigned char f_3c;
    unsigned char f_3d;
    unsigned char _pad_3e[2];
    unsigned int bf_40_0 : 1;
    Mid_104088F0(const Mid_104088F0& O) : Base_10402300(O) {
        f_3c = O.f_3c;
        f_3d = O.f_3d;
        bf_40_0 = O.bf_40_0;
    }
    virtual ~Mid_104088F0();
};
struct FBlk16_88F0 { int a, b, c, d; };
struct FV3_88F0 { int a, b, c; };
struct FSub_88F0 {
    FBlk16_88F0 b_44, b_54, b_64, b_74;
    FSub_88F0(const FSub_88F0& O) {
        b_44 = O.b_44; b_54 = O.b_54; b_64 = O.b_64; b_74 = O.b_74;
    }
    ~FSub_88F0();
};
class Obj_104088F0 : public Mid_104088F0 {
public:
    FSub_88F0 sub;
    unsigned char f_84;
    unsigned char _pad_85[3];
    FV3_88F0 v_88;
    unsigned int bf_94_0 : 1;
    int f_98, f_9c;
    FV3_88F0 v_a0, v_ac, v_b8;
    Obj_104088F0(const Obj_104088F0& O);
};
Obj_104088F0::Obj_104088F0(const Obj_104088F0& O)
    : Mid_104088F0(O), sub(O.sub) {
    f_84 = O.f_84;
    v_88 = O.v_88;
    bf_94_0 = O.bf_94_0;
    f_98 = O.f_98; f_9c = O.f_9c;
    v_a0 = O.v_a0; v_ac = O.v_ac; v_b8 = O.v_b8;
}
#pragma pack(pop)

// --- repacked from Worker 4 derived UObject copy-ctor batch (0x10408B80) ---
#pragma pack(push, 4)
class Obj_10408B80 : public Mid_104088F0 {
public:
    FSub_88F0 sub;
    int f_84, f_88, f_8c, f_90;
    Obj_10408B80(const Obj_10408B80& O);
};
Obj_10408B80::Obj_10408B80(const Obj_10408B80& O)
    : Mid_104088F0(O), sub(O.sub) {
    f_84 = O.f_84; f_88 = O.f_88; f_8c = O.f_8c; f_90 = O.f_90;
}
#pragma pack(pop)

// --- repacked from Worker 4 derived UObject copy-ctor batch (0x10408D40) ---
#pragma pack(push, 4)
class Base_103FD7D0 {
public:
    unsigned char _b[0x4c];
    Base_103FD7D0(const Base_103FD7D0& O);
    virtual ~Base_103FD7D0();
};
struct FSub12_DE650 {
    unsigned char _d[12];
    FSub12_DE650(const FSub12_DE650& O);
    ~FSub12_DE650();
};
class Obj_10408D40 : public Base_103FD7D0 {
public:
    int f_50, f_54, f_58;
    double d_5c;
    int f_64, f_68, f_6c, f_70;
    unsigned char f_74, _p75[3];
    int f_78;
    unsigned int bf0:1, bf1:1, bf2:1, bf3:1, bf4:1, bf5:1, bf6:1, bf7:1, bf8:1;
    unsigned char f_80, _p81[3];
    int f_84, f_88, f_8c, f_90, f_94;
    unsigned char f_98, f_99, _p9a[2];
    int f_9c, f_a0, f_a4;
    FSub12_DE650 s_a8;
    unsigned char f_b4, f_b5, f_b6, _pb7;
    int f_b8;
    double d_bc;
    Obj_10408D40(const Obj_10408D40& O);
};
Obj_10408D40::Obj_10408D40(const Obj_10408D40& O)
    : Base_103FD7D0(O),
      f_50(O.f_50), f_54(O.f_54), f_58(O.f_58), d_5c(O.d_5c),
      f_64(O.f_64), f_68(O.f_68), f_6c(O.f_6c), f_70(O.f_70),
      f_74(O.f_74), f_78(O.f_78),
      bf0(O.bf0), bf1(O.bf1), bf2(O.bf2), bf3(O.bf3), bf4(O.bf4), bf5(O.bf5), bf6(O.bf6), bf7(O.bf7), bf8(O.bf8),
      f_80(O.f_80), f_84(O.f_84), f_88(O.f_88), f_8c(O.f_8c), f_90(O.f_90), f_94(O.f_94),
      f_98(O.f_98), f_99(O.f_99), f_9c(O.f_9c), f_a0(O.f_a0), f_a4(O.f_a4),
      s_a8(O.s_a8) {
    f_b4 = O.f_b4; f_b5 = O.f_b5; f_b6 = O.f_b6;
    f_b8 = O.f_b8; d_bc = O.d_bc;
}
#pragma pack(pop)

// --- repacked from Worker 4 derived UObject copy-ctor batch (0x104092D0) ---
#pragma pack(push, 4)
class Base_10400FE0 {
public:
    unsigned char _b[0x74];
    Base_10400FE0(const Base_10400FE0& O);
    virtual ~Base_10400FE0();
};
struct FSub12_E4080 {
    unsigned char _d[12];
    FSub12_E4080(const FSub12_E4080& O);
    ~FSub12_E4080();
};
struct FBlk_1C { int d[0x1c]; };
class Obj_104092D0 : public Base_10400FE0 {
public:
    FSub12_E4080 s_78;
    FSub12_E4080 s_84;
    int f_90, f_94, f_98, f_9c, f_a0, f_a4;
    FBlk_1C m_a8;
    Obj_104092D0(const Obj_104092D0& O);
};
Obj_104092D0::Obj_104092D0(const Obj_104092D0& O)
    : Base_10400FE0(O), s_78(O.s_78), s_84(O.s_84) {
    f_90 = O.f_90; f_94 = O.f_94; f_98 = O.f_98;
    f_9c = O.f_9c; f_a0 = O.f_a0; f_a4 = O.f_a4;
    m_a8 = O.m_a8;
}
#pragma pack(pop)


// --- repacked from text_10408850.obj (0x10408FC0) ---
struct BaseF0_10408FC0 {
    unsigned char pad[0xec];
    BaseF0_10408FC0(const BaseF0_10408FC0& o);
    virtual ~BaseF0_10408FC0();
};

#define DEF_S(N, SZ) struct S_##N { unsigned char d[SZ]; S_##N(const S_##N&); ~S_##N(); };
DEF_S(103DE390, 12)
DEF_S(103DE200, 12)
DEF_S(103DB530, 12)
DEF_S(103DDD50, 12)
DEF_S(103E1A30, 12)
DEF_S(103E36B0, 12)
DEF_S(103DCDD0, 12)

struct W_140_10408FC0 {
    int f04;
    S_103DCDD0 f08;
    int f14, f18, f1c, f20, f24, f28;
    W_140_10408FC0(const W_140_10408FC0& o)
        : f04(o.f04), f08(o.f08),
          f14(o.f14), f18(o.f18), f1c(o.f1c),
          f20(o.f20), f24(o.f24), f28(o.f28) {}
    virtual void vf();
};

struct Elem2C_10408FC0 {
    unsigned char d[0x2c];
    Elem2C_10408FC0(const Elem2C_10408FC0&);
    ~Elem2C_10408FC0();
};

struct Child_10408FC0 : public BaseF0_10408FC0 {
    S_103DE390 ff0;
    S_103DE200 ffc;
    S_103DB530 f108;
    S_103DDD50 f114;
    S_103E1A30 f120;
    S_103E36B0 f12c;
    int f138, f13c;
    W_140_10408FC0 f140;
    Elem2C_10408FC0 f16c[4];
    virtual ~Child_10408FC0();
};


Child_10408FC0* mk_Child_10408FC0(const Child_10408FC0& o) { return new Child_10408FC0(o); }

// --- repacked from Worker 4 Wave 37 (0x10409770) ---
struct W37_A_10409770 { W37_A_10409770(); virtual ~W37_A_10409770(); };
struct W37_B_10409770 : public W37_A_10409770 { W37_B_10409770() {} virtual ~W37_B_10409770(); };
struct __declspec(dllexport) W37_C_10409770 : public W37_B_10409770 { W37_C_10409770(); virtual ~W37_C_10409770(); };
W37_C_10409770::W37_C_10409770() {}

struct __declspec(dllimport) FMatrix { float m[16]; FMatrix(); ~FMatrix(); };

// --- repacked from Worker 4 Wave 46 (0x10408CA0) ---
struct W46_A_10408CA0 {
    W46_A_10408CA0();
    virtual ~W46_A_10408CA0();
};
struct W46_B_10408CA0 : public W46_A_10408CA0 {
    W46_B_10408CA0() {}
    virtual ~W46_B_10408CA0();
};
struct W46_C_10408CA0 : public W46_B_10408CA0 {
    W46_C_10408CA0() {}
    virtual ~W46_C_10408CA0();
};
struct W46_D_10408CA0 : public W46_C_10408CA0 {
    char pad[0x40];
    FMatrix m;
    W46_D_10408CA0();
    virtual ~W46_D_10408CA0();
};
W46_D_10408CA0::W46_D_10408CA0() {}
