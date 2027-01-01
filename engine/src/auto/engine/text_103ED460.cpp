/* 18 functions from 0x103ED460 to 0x103EE450, found by Ghidra. */
// --- Worker 4 Wave 5 shared helper types ---
struct W5_FV3 { int a, b, c; };
struct W5_FBlk8 { int a, b; };
struct W5_FBlk16 { int a, b, c, d; };
struct __declspec(dllimport) FStringNoInit {
    unsigned char _d[0x0c];
    FStringNoInit(const FStringNoInit&);
    ~FStringNoInit();
};

// --- repacked from Worker 4 Wave 5 (0x103ED750) ---
class Base_103ED200_103ED750 { public: unsigned char _b[0x284]; Base_103ED200_103ED750(const Base_103ED200_103ED750&); virtual ~Base_103ED200_103ED750(); };
class Obj_103ED750 : public Base_103ED200_103ED750 {
public:
    int i_288;
    int i_28c;
    int i_290;
    unsigned bf_294_0 : 1;
    W5_FV3 v_298;
    W5_FV3 v_2a4;
    W5_FV3 v_2b0;
    W5_FV3 v_2bc;
    W5_FV3 v_2c8;
    W5_FV3 v_2d4;
    unsigned bf_2e0_0 : 1;
    int i_2e4;
    virtual ~Obj_103ED750();
};
Obj_103ED750* mk_Obj_103ED750(const Obj_103ED750& O) { return new Obj_103ED750(O); }

// --- repacked from Worker 4 Wave 5 (0x103ED460) ---
class Base_103ED750_103ED460 { public: unsigned char _b[0x2e4]; Base_103ED750_103ED460(const Base_103ED750_103ED460&); virtual ~Base_103ED750_103ED460(); };
class Obj_103ED460 : public Base_103ED750_103ED460 {
public:
    int i_2e8;
    int i_2ec;
    int i_2f0;
    int i_2f4;
    unsigned bf_2f8_0 : 1;
    int i_2fc;
    int i_300;
    int i_304;
    int i_308;
    int i_30c;
    int i_310;
    int i_314;
    int i_318;
    unsigned bf_31c_0 : 1;
    int i_320;
    virtual ~Obj_103ED460();
};
Obj_103ED460* mk_Obj_103ED460(const Obj_103ED460& O) { return new Obj_103ED460(O); }

// --- repacked from Worker 4 Wave 5 (0x103EE230) ---
class Base_103F12E0_103EE230 { public: unsigned char _b[0x36c]; Base_103F12E0_103EE230(const Base_103F12E0_103EE230&); virtual ~Base_103F12E0_103EE230(); };
class Obj_103EE230 : public Base_103F12E0_103EE230 {
public:
    int i_370;
    int i_374;
    W5_FV3 v_378;
    W5_FV3 v_384;
    W5_FV3 v_390;
    int i_39c;
    unsigned bf_3a0_0 : 1;
    unsigned bf_3a0_1 : 1;
    int i_3a4;
    virtual ~Obj_103EE230();
};
Obj_103EE230* mk_Obj_103EE230(const Obj_103EE230& O) { return new Obj_103EE230(O); }

// --- repacked from Worker 4 Wave 5 (0x103EDC30) ---
class Base_103ED200_103EDC30 { public: unsigned char _b[0x284]; Base_103ED200_103EDC30(const Base_103ED200_103EDC30&); virtual ~Base_103ED200_103EDC30(); };
class Obj_103EDC30 : public Base_103ED200_103EDC30 {
public:
    int i_288;
    int i_28c;
    int i_290;
    int i_294;
    int i_298;
    int i_29c;
    int i_2a0;
    int i_2a4;
    int i_2a8;
    int i_2ac;
    int i_2b0;
    W5_FV3 v_2b4;
    int i_2c0;
    virtual ~Obj_103EDC30();
};
Obj_103EDC30* mk_Obj_103EDC30(const Obj_103EDC30& O) { return new Obj_103EDC30(O); }

// --- repacked from Worker 4 Wave 6 (0x103EDA00) ---
class Base_103ED750_DA00 { public: unsigned char _b[0x2e4]; Base_103ED750_DA00(const Base_103ED750_DA00&); virtual ~Base_103ED750_DA00(); };
class Obj_103EDA00 : public Base_103ED750_DA00 {
public:
    unsigned char u8_2e8;
    int i_2ec;
    int i_2f0;
    int i_2f4;
    int i_2f8;
    int i_2fc;
    int i_300;
    int i_304;
    unsigned bf_308_0 : 1;
    int i_30c;
    virtual ~Obj_103EDA00();
};
Obj_103EDA00* mk_Obj_103EDA00(const Obj_103EDA00& O) { return new Obj_103EDA00(O); }

// --- repacked from Worker 4 Wave 8 (0x103EDD80) ---
struct W8_EDD80_FBlk12 { unsigned int a, b, c; };
struct __declspec(dllimport) FPlane { unsigned int d[4]; FPlane(const FPlane&); };
class W8_EDD80_Base { public: unsigned char _b[0x474]; W8_EDD80_Base(const W8_EDD80_Base&); virtual ~W8_EDD80_Base(); };
class Obj_103EDD80 : public W8_EDD80_Base {
public:
    int i478, i47c, i480;
    FPlane p484[4];
    int i4c4;
    W8_EDD80_FBlk12 v4c8, v4d4, v4e0, v4ec;
    unsigned int bf4f8_0:1, bf4f8_1:1;
    int i4fc;
    virtual ~Obj_103EDD80();
};
Obj_103EDD80* w8_emit_103EDD80(const Obj_103EDD80& o) { return new Obj_103EDD80(o); }

// --- repacked from Worker 4 Wave 31 (0x103ED5D0) ---
struct W31_Base_103ED5D0 { W31_Base_103ED5D0(); virtual ~W31_Base_103ED5D0(); };
struct __declspec(dllexport) W31_Deriv_103ED5D0 : public W31_Base_103ED5D0 { W31_Deriv_103ED5D0(); virtual ~W31_Deriv_103ED5D0(); };
W31_Deriv_103ED5D0::W31_Deriv_103ED5D0() {}

// --- repacked from Worker 4 Wave 31 (0x103ED6E0) ---
struct W31_Base_103ED6E0 { W31_Base_103ED6E0(); virtual ~W31_Base_103ED6E0(); };
struct __declspec(dllexport) W31_Deriv_103ED6E0 : public W31_Base_103ED6E0 { W31_Deriv_103ED6E0(); virtual ~W31_Deriv_103ED6E0(); };
W31_Deriv_103ED6E0::W31_Deriv_103ED6E0() {}

// --- repacked from Worker 4 Wave 31 (0x103EDB20) ---
struct W31_Base_103EDB20 { W31_Base_103EDB20(); virtual ~W31_Base_103EDB20(); };
struct __declspec(dllexport) W31_Deriv_103EDB20 : public W31_Base_103EDB20 { W31_Deriv_103EDB20(); virtual ~W31_Deriv_103EDB20(); };
W31_Deriv_103EDB20::W31_Deriv_103EDB20() {}

// --- repacked from Worker 4 Wave 31 (0x103EE020) ---
struct W31_Base_103EE020 { W31_Base_103EE020(); virtual ~W31_Base_103EE020(); };
struct __declspec(dllexport) W31_Deriv_103EE020 : public W31_Base_103EE020 { W31_Deriv_103EE020(); virtual ~W31_Deriv_103EE020(); };
W31_Deriv_103EE020::W31_Deriv_103EE020() {}

// --- repacked from Worker 4 Wave 33 (0x103EE090) ---
struct W33_VBase_103EE090 { W33_VBase_103EE090(const W33_VBase_103EE090&); virtual ~W33_VBase_103EE090(); };
struct __declspec(dllexport) W33_VDeriv_103EE090 : public W33_VBase_103EE090 { W33_VDeriv_103EE090(const W33_VDeriv_103EE090& o) : W33_VBase_103EE090(o) {} virtual ~W33_VDeriv_103EE090(); };

// --- repacked from Worker 4 Wave 36 (0x103EE1B0) ---
struct W36_A_103EE1B0 { W36_A_103EE1B0(); virtual ~W36_A_103EE1B0(); };
struct W36_B_103EE1B0 : public W36_A_103EE1B0 { W36_B_103EE1B0() {} virtual ~W36_B_103EE1B0(); };
struct __declspec(dllexport) W36_C_103EE1B0 : public W36_B_103EE1B0 { W36_C_103EE1B0(); virtual ~W36_C_103EE1B0(); };
W36_C_103EE1B0::W36_C_103EE1B0() {}

// --- repacked from Worker 4 Wave 45 (0x103ED640) ---
struct W45_B_103ED640 {
    char pad[0x2e4];
    W45_B_103ED640(const W45_B_103ED640& o);
    virtual ~W45_B_103ED640();
};
struct W45_D_103ED640 : public W45_B_103ED640 {
    int x, y, z;
    W45_D_103ED640(const W45_D_103ED640& o);
    virtual ~W45_D_103ED640();
};
W45_D_103ED640::W45_D_103ED640(const W45_D_103ED640& o) : W45_B_103ED640(o), x(o.x), y(o.y), z(o.z) {}

// --- repacked from Worker 4 Wave 45 (0x103EE100) ---
struct W45_A_103EE100 {
    char pad[0x2b4];
    W45_A_103EE100(const W45_A_103EE100& o);
    virtual ~W45_A_103EE100();
};
struct W45_B_103EE100 : public W45_A_103EE100 {
    W45_B_103EE100(const W45_B_103EE100& o) : W45_A_103EE100(o) {}
    virtual ~W45_B_103EE100();
};
struct W45_C_103EE100 : public W45_B_103EE100 {
    int x, y;
    W45_C_103EE100(const W45_C_103EE100& o);
    virtual ~W45_C_103EE100();
};
W45_C_103EE100::W45_C_103EE100(const W45_C_103EE100& o) : W45_B_103EE100(o), x(o.x), y(o.y) {}
