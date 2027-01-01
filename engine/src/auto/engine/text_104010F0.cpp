// --- repacked from Worker 4 UObject copy-ctor batch (0x104011A0) ---
#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    unsigned char _u[0x24];
    UObject(); UObject(const UObject& O);
    virtual ~UObject();
};
class Mid_D3B0 : public UObject {
public:
    Mid_D3B0(const Mid_D3B0& O) : UObject(O) {}
    virtual ~Mid_D3B0();
};
class __declspec(dllimport) FStringNoInit {
public:
    unsigned char _d[12];
    FStringNoInit(); FStringNoInit(const FStringNoInit& O);
    ~FStringNoInit();
};
struct FSub12_DC440 { unsigned char _d[12]; FSub12_DC440(const FSub12_DC440&); ~FSub12_DC440(); };
struct FWrap_DC440 { FSub12_DC440 s; FWrap_DC440(const FWrap_DC440& O) : s(O.s) {} ~FWrap_DC440(); };
struct FSub12_E4080 { unsigned char _d[12]; FSub12_E4080(const FSub12_E4080&); ~FSub12_E4080(); };
struct FWrap_E4080 { FSub12_E4080 s; FWrap_E4080(const FWrap_E4080& O) : s(O.s) {} ~FWrap_E4080(); };
struct FV3_11A0 { int a, b, c; };
class Obj_104011A0 : public Mid_D3B0 {
public:
    int f_28;
    FStringNoInit s_2c;
    int f_38;
    FWrap_DC440 s_3c;
    unsigned int bf_48:1;
    FV3_11A0 v_4c;
    FV3_11A0 v_58;
    unsigned int bf_64:1;
    int f_68, f_6c;
    FWrap_E4080 s_70;
    int f_7c, f_80, f_84;
    Obj_104011A0(const Obj_104011A0& O);
};
Obj_104011A0::Obj_104011A0(const Obj_104011A0& O)
    : Mid_D3B0(O), f_28(O.f_28), s_2c(O.s_2c), f_38(O.f_38), s_3c(O.s_3c),
      bf_48(O.bf_48), v_4c(O.v_4c), v_58(O.v_58), bf_64(O.bf_64),
      f_68(O.f_68), f_6c(O.f_6c), s_70(O.s_70) {
    f_7c = O.f_7c; f_80 = O.f_80; f_84 = O.f_84;
}
#pragma pack(pop)
// --- Worker 4 Wave 6 shared helper types ---
struct W6_FV3 { int a, b, c; };
struct W6_FBlk8 { int a, b; };
struct W6_FBlk16 { int a, b, c, d; };

// --- repacked from Worker 4 Wave 6 (0x10401A00) ---
class Base_10402A40_10401A00 { public: unsigned char _b[0x380]; Base_10402A40_10401A00(const Base_10402A40_10401A00&); virtual ~Base_10402A40_10401A00(); };
class Obj_10401A00 : public Base_10402A40_10401A00 {
public:
    int i_384;
    unsigned bf_388_0 : 1;
    unsigned bf_388_1 : 1;
    unsigned bf_388_2 : 1;
    W6_FV3 v_38c;
    virtual ~Obj_10401A00();
};
Obj_10401A00* mk_Obj_10401A00(const Obj_10401A00& O) { return new Obj_10401A00(O); }

// --- repacked from Worker 4 Wave 13 (0x104014B0) ---
struct __declspec(dllimport) W13_104014B0_UO {
    unsigned char _pad[0x24];
    W13_104014B0_UO(const W13_104014B0_UO&);
    virtual ~W13_104014B0_UO();
};
struct __declspec(dllimport) W13_104014B0_FS { unsigned int d[3]; W13_104014B0_FS(const W13_104014B0_FS&); ~W13_104014B0_FS(); };
struct W13_104014B0_M : public W13_104014B0_UO {
    W13_104014B0_M(const W13_104014B0_M& o) : W13_104014B0_UO(o) {}
    virtual ~W13_104014B0_M();
};
struct W13_104014B0_O : public W13_104014B0_M {
    int a, b, c;
    unsigned char f;
    W13_104014B0_FS s;
    int d, e, g;
    W13_104014B0_O(const W13_104014B0_O& o) : W13_104014B0_M(o), a(o.a), b(o.b), c(o.c), f(o.f), s(o.s), d(o.d), e(o.e), g(o.g) {}
    virtual ~W13_104014B0_O();
};
W13_104014B0_O w13_use_104014B0(const W13_104014B0_O& o) { return W13_104014B0_O(o); }

// --- repacked from Worker 4 Wave 13 (0x104017E0) ---
struct __declspec(dllimport) W13_104017E0_SP { float x, y, z, w; W13_104017E0_SP(const W13_104017E0_SP&); };
struct W13_104017E0_F24 { unsigned int d[6]; };
struct W13_104017E0_M : public W13_104014B0_UO {
    W13_104017E0_F24 q;
    int m;
    W13_104017E0_SP sp;
    W13_104017E0_M(const W13_104017E0_M& o) : W13_104014B0_UO(o), q(o.q), m(o.m), sp(o.sp) {}
    virtual ~W13_104017E0_M();
};
struct W13_104017E0_O : public W13_104017E0_M {
    int tail;
    W13_104017E0_O(const W13_104017E0_O& o) : W13_104017E0_M(o), tail(o.tail) {}
    virtual ~W13_104017E0_O();
};
W13_104017E0_O w13_use_104017E0(const W13_104017E0_O& o) { return W13_104017E0_O(o); }

// --- repacked from Worker 4 Wave 14 (0x10401B80) ---
struct W14_10401B80_O : public W13_104017E0_M {
    W14_10401B80_O(const W14_10401B80_O& o) : W13_104017E0_M(o) {}
    virtual ~W14_10401B80_O();
};
W14_10401B80_O w14_use_10401B80(const W14_10401B80_O& o) { return W14_10401B80_O(o); }

// --- repacked from Worker 4 Wave 15 (0x10401610) ---
struct W15_10401610_O : public UObject {
    int a;
    int b;
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned char f;
    __declspec(dllexport) W15_10401610_O(const W15_10401610_O& o)
        : UObject(o), a(o.a), b(o.b), b0(o.b0), b1(o.b1), f(o.f) {}
};
// --- repacked from Worker 4 Wave 18 (0x10401750) ---
enum W18_ENoInit_401750 { W18_E_NoInit_401750 = 0 };
struct __declspec(dllimport) W18_FArray_401750 {
    void* Data; int ArrayNum; int ArrayMax;
    W18_FArray_401750(W18_ENoInit_401750);
    ~W18_FArray_401750();
};
struct W18_FWrap_401750 {
    W18_FArray_401750 a;
    W18_FWrap_401750() : a(W18_E_NoInit_401750) {}
    ~W18_FWrap_401750();
};
struct W18_B401750 {
    unsigned char _b[0x3c];
    W18_B401750();
    virtual ~W18_B401750();
};
struct W18_M401750 : public W18_B401750 {
    W18_M401750() : W18_B401750() {}
    virtual ~W18_M401750();
};
struct W18_O401750 : public W18_M401750 {
    W18_FWrap_401750 w;
    __declspec(dllexport) W18_O401750();
    virtual ~W18_O401750();
};
W18_O401750::W18_O401750() {}

struct FVector { __declspec(dllimport) FVector(); float x, y, z; };

// --- repacked from Worker 4 Wave 43 (0x10401B00) ---
struct W43_A_10401B00 {
    W43_A_10401B00();
    virtual ~W43_A_10401B00();
};
struct W43_C_10401B00 : public W43_A_10401B00 {
    char pad[0x388];
    FVector m;
    W43_C_10401B00();
    virtual ~W43_C_10401B00();
};
W43_C_10401B00::W43_C_10401B00() {}

// --- repacked from Worker 4 Wave 45 (0x10401580) ---
struct W45_B_10401580 : public UObject {
    W45_B_10401580() {}
    virtual ~W45_B_10401580();
};
struct W45_C_10401580 : public W45_B_10401580 {
    char pad[0x10];
    FStringNoInit m;
    W45_C_10401580();
    virtual ~W45_C_10401580();
};
W45_C_10401580::W45_C_10401580() {}
