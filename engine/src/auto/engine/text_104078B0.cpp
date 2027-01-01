// --- repacked from Worker 4 derived UObject copy-ctor batch (0x10408570) ---
#pragma pack(push, 4)
class Base_10402300 {
public:
    unsigned char _b[0x38];
    Base_10402300(const Base_10402300& O);
    virtual ~Base_10402300();
};
class Mid_10408570 : public Base_10402300 {
public:
    unsigned char f_3c;
    unsigned char f_3d;
    unsigned char _pad_3e[2];
    unsigned int bf_40_0 : 1;
    Mid_10408570(const Mid_10408570& O) : Base_10402300(O) {
        f_3c = O.f_3c;
        f_3d = O.f_3d;
        bf_40_0 = O.bf_40_0;
    }
    virtual ~Mid_10408570();
};
struct FBlk16_8570 { int a, b, c, d; };
class Obj_10408570 : public Mid_10408570 {
public:
    int f_44, f_48, f_4c, f_50, f_54, f_58;
    unsigned char f_5c, f_5d, _pad_5e[2];
    int f_60, f_64;
    FBlk16_8570 b_68, b_78, b_88, b_98;
    Obj_10408570(const Obj_10408570& O);
};
Obj_10408570::Obj_10408570(const Obj_10408570& O)
    : Mid_10408570(O) {
    f_44 = O.f_44; f_48 = O.f_48; f_4c = O.f_4c;
    f_50 = O.f_50; f_54 = O.f_54; f_58 = O.f_58;
    f_5c = O.f_5c; f_5d = O.f_5d;
    f_60 = O.f_60; f_64 = O.f_64;
    b_68 = O.b_68; b_78 = O.b_78; b_88 = O.b_88; b_98 = O.b_98;
}
#pragma pack(pop)

// --- repacked from Worker 4 UObject copy-ctor batch (0x10407DA0) ---
#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    unsigned char _u[0x24];
    UObject(const UObject& O);
    virtual ~UObject();
};
struct FSub12_E0690 { unsigned char _d[12]; FSub12_E0690(const FSub12_E0690&); ~FSub12_E0690(); };
struct FSub12_E03C0 { unsigned char _d[12]; FSub12_E03C0(const FSub12_E03C0&); ~FSub12_E03C0(); };
struct FSub12_E0530 { unsigned char _d[12]; FSub12_E0530(const FSub12_E0530&); ~FSub12_E0530(); };
struct FSub28_F97B0 { unsigned char _d[28]; FSub28_F97B0(const FSub28_F97B0&); ~FSub28_F97B0(); };
struct FBlk16_7DA0 { int a, b, c, d; };
struct FV3_7DA0 { int a, b, c; };
class Obj_10407DA0 : public UObject {
public:
    FSub12_E0690 s_28;
    FSub12_E03C0 s_34;
    int f_40;
    FBlk16_7DA0 b_44;
    FV3_7DA0 v_54;
    int f_60, f_64, f_68, f_6c;
    FV3_7DA0 v_70;
    int f_7c;
    FSub12_E0530 s_80;
    int f_8c;
    unsigned short f_90, _p92;
    FSub28_F97B0 s_94;
    int f_b0, f_b4, f_b8, f_bc;
    Obj_10407DA0(const Obj_10407DA0& O);
};
Obj_10407DA0::Obj_10407DA0(const Obj_10407DA0& O)
    : UObject(O), s_28(O.s_28), s_34(O.s_34),
      f_40(O.f_40), b_44(O.b_44), v_54(O.v_54),
      f_60(O.f_60), f_64(O.f_64), f_68(O.f_68), f_6c(O.f_6c),
      v_70(O.v_70), f_7c(O.f_7c), s_80(O.s_80),
      f_8c(O.f_8c), f_90(O.f_90), s_94(O.s_94) {
    f_b0 = O.f_b0; f_b4 = O.f_b4; f_b8 = O.f_b8; f_bc = O.f_bc;
}
#pragma pack(pop)

// --- repacked from Worker 4 Wave 8 (0x10408750) ---
struct W8_408750_F12 { unsigned int a, b, c; };
struct W8_408750_F16 { unsigned int a, b, c, d; };
class W8_408750_Base { public: unsigned char _b[0x38]; W8_408750_Base(const W8_408750_Base&); virtual ~W8_408750_Base(); };
class W8_408750_Mid : public W8_408750_Base { public: unsigned char b3c, b3d; unsigned int bf40:1; virtual ~W8_408750_Mid(); };
class Obj_10408750 : public W8_408750_Mid {
public:
    W8_408750_F12 v44;
    int i50;
    W8_408750_F16 q54, q64, q74, q84;
    virtual ~Obj_10408750();
};
Obj_10408750* w8_emit_10408750(const Obj_10408750& o) { return new Obj_10408750(o); }

// --- repacked from Worker 4 Wave 8 (0x104082D0) ---
struct W8_4082D0_F16 { unsigned int a, b, c, d; };
class W8_4082D0_Base { public: unsigned char _b[0x38]; W8_4082D0_Base(const W8_4082D0_Base&); virtual ~W8_4082D0_Base(); };
class W8_4082D0_Mid : public W8_4082D0_Base { public: unsigned char b3c, b3d; unsigned int bf40:1; virtual ~W8_4082D0_Mid(); };
class Obj_104082D0 : public W8_4082D0_Mid {
public:
    W8_4082D0_F16 q44, q54, q64, q74;
    virtual ~Obj_104082D0();
};
Obj_104082D0* w8_emit_104082D0(const Obj_104082D0& o) { return new Obj_104082D0(o); }
// --- repacked from Worker 4 Wave 18 (0x10407A40) ---
enum W18_ENoInit_407A40 { W18_E_NoInit_407A40 = 0 };
struct __declspec(dllimport) W18_FArray_407A40 {
    void* Data; int ArrayNum; int ArrayMax;
    W18_FArray_407A40(W18_ENoInit_407A40);
    ~W18_FArray_407A40();
};
struct W18_FWrap_407A40 {
    W18_FArray_407A40 a;
    W18_FWrap_407A40() : a(W18_E_NoInit_407A40) {}
    ~W18_FWrap_407A40();
};
struct W18_B407A40 {
    unsigned char _b[0x34];
    W18_B407A40();
    virtual ~W18_B407A40();
};
struct W18_M407A40 : public W18_B407A40 {
    W18_M407A40() : W18_B407A40() {}
    virtual ~W18_M407A40();
};
struct W18_O407A40 : public W18_M407A40 {
    W18_FWrap_407A40 w;
    __declspec(dllexport) W18_O407A40();
    virtual ~W18_O407A40();
};
W18_O407A40::W18_O407A40() {}

// --- repacked from Worker 4 Wave 33 (0x10407F40) ---
struct W33_CBase_10407F40 { char pad[0x34]; W33_CBase_10407F40(const W33_CBase_10407F40&); virtual ~W33_CBase_10407F40(); };
struct __declspec(dllexport) W33_CDeriv_10407F40 : public W33_CBase_10407F40 { int x, y; W33_CDeriv_10407F40(const W33_CDeriv_10407F40& o) : W33_CBase_10407F40(o), x(o.x), y(o.y) {} virtual ~W33_CDeriv_10407F40(); };

// --- repacked from Worker 4 Wave 35 (0x104078B0) ---
struct W35_VBase_104078B0 { W35_VBase_104078B0(const W35_VBase_104078B0&); virtual ~W35_VBase_104078B0(); };
struct __declspec(dllexport) W35_VDeriv_104078B0 : public W35_VBase_104078B0 { W35_VDeriv_104078B0(const W35_VDeriv_104078B0& o) : W35_VBase_104078B0(o) {} virtual ~W35_VDeriv_104078B0(); };

// --- repacked from Worker 4 Wave 35 (0x10407920) ---
struct W35_VBase_10407920 { W35_VBase_10407920(const W35_VBase_10407920&); virtual ~W35_VBase_10407920(); };
struct __declspec(dllexport) W35_VDeriv_10407920 : public W35_VBase_10407920 { W35_VDeriv_10407920(const W35_VDeriv_10407920& o) : W35_VBase_10407920(o) {} virtual ~W35_VDeriv_10407920(); };

// --- repacked from Worker 4 Wave 37 (0x10407FD0) ---
struct W37_A_10407FD0 { W37_A_10407FD0(); virtual ~W37_A_10407FD0(); };
struct W37_B_10407FD0 : public W37_A_10407FD0 { W37_B_10407FD0() {} virtual ~W37_B_10407FD0(); };
struct __declspec(dllexport) W37_C_10407FD0 : public W37_B_10407FD0 { W37_C_10407FD0(); virtual ~W37_C_10407FD0(); };
W37_C_10407FD0::W37_C_10407FD0() {}

// --- repacked from Worker 4 Wave 37 (0x104084F0) ---
struct W37_A_104084F0 { W37_A_104084F0(); virtual ~W37_A_104084F0(); };
struct W37_B_104084F0 : public W37_A_104084F0 { W37_B_104084F0() {} virtual ~W37_B_104084F0(); };
struct __declspec(dllexport) W37_C_104084F0 : public W37_B_104084F0 { W37_C_104084F0(); virtual ~W37_C_104084F0(); };
W37_C_104084F0::W37_C_104084F0() {}

// --- repacked from Worker 4 Wave 38 (0x10408100) ---
struct W38_4A_10408100 { W38_4A_10408100(); virtual ~W38_4A_10408100(); };
struct W38_4B_10408100 : public W38_4A_10408100 { W38_4B_10408100() {} virtual ~W38_4B_10408100(); };
struct W38_4C_10408100 : public W38_4B_10408100 { W38_4C_10408100() {} virtual ~W38_4C_10408100(); };
struct __declspec(dllexport) W38_4D_10408100 : public W38_4C_10408100 { W38_4D_10408100(); virtual ~W38_4D_10408100(); };
W38_4D_10408100::W38_4D_10408100() {}

// --- repacked from Worker 4 Wave 38 (0x10408240) ---
struct W38_4A_10408240 { W38_4A_10408240(); virtual ~W38_4A_10408240(); };
struct W38_4B_10408240 : public W38_4A_10408240 { W38_4B_10408240() {} virtual ~W38_4B_10408240(); };
struct W38_4C_10408240 : public W38_4B_10408240 { W38_4C_10408240() {} virtual ~W38_4C_10408240(); };
struct __declspec(dllexport) W38_4D_10408240 : public W38_4C_10408240 { W38_4D_10408240(); virtual ~W38_4D_10408240(); };
W38_4D_10408240::W38_4D_10408240() {}

struct __declspec(dllimport) FMatrix { float m[16]; FMatrix(); ~FMatrix(); };

// --- repacked from Worker 4 Wave 46 (0x104083B0) ---
struct W46_A_104083B0 {
    W46_A_104083B0();
    virtual ~W46_A_104083B0();
};
struct W46_B_104083B0 : public W46_A_104083B0 {
    W46_B_104083B0() {}
    virtual ~W46_B_104083B0();
};
struct W46_C_104083B0 : public W46_B_104083B0 {
    W46_C_104083B0() {}
    virtual ~W46_C_104083B0();
};
struct W46_D_104083B0 : public W46_C_104083B0 {
    char pad[0x40];
    FMatrix m;
    W46_D_104083B0();
    virtual ~W46_D_104083B0();
};
W46_D_104083B0::W46_D_104083B0() {}

// --- repacked from Worker 4 Wave 46 (0x104086B0) ---
struct W46_A_104086B0 {
    W46_A_104086B0();
    virtual ~W46_A_104086B0();
};
struct W46_B_104086B0 : public W46_A_104086B0 {
    W46_B_104086B0() {}
    virtual ~W46_B_104086B0();
};
struct W46_C_104086B0 : public W46_B_104086B0 {
    W46_C_104086B0() {}
    virtual ~W46_C_104086B0();
};
struct W46_D_104086B0 : public W46_C_104086B0 {
    char pad[0x64];
    FMatrix m;
    W46_D_104086B0();
    virtual ~W46_D_104086B0();
};
W46_D_104086B0::W46_D_104086B0() {}
