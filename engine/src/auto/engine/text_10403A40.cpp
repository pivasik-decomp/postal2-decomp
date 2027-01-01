// --- repacked from Worker 4 UObject copy-ctor batch (0x10403C00) ---
#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    unsigned char _uobj[0x24];
    UObject();
    UObject(const UObject& Other);
    virtual ~UObject();
};
struct FBlk16_10403C00 { int a, b, c, d; };
class Obj_10403C00 : public UObject {
public:
    unsigned int bf_28_0 : 1;
    unsigned int bf_28_1 : 1;
    unsigned int bf_28_2 : 1;
    unsigned int bf_28_3 : 1;
    unsigned int bf_28_4 : 1;
    unsigned int bf_28_5 : 1;
    unsigned int bf_28_6 : 1;
    unsigned int bf_28_7 : 1;
    unsigned int bf_28_8 : 1;
    unsigned int bf_28_9 : 1;
    unsigned char f_2c;
    unsigned char _pad_2d[3];
    int f_30, f_34, f_38, f_3c, f_40, f_44, f_48, f_4c, f_50, f_54, f_58;
    FBlk16_10403C00 f_5c;
    int f_6c, f_70, f_74, f_78;
    Obj_10403C00(const Obj_10403C00& Other);
};
Obj_10403C00::Obj_10403C00(const Obj_10403C00& O)
    : UObject(O) {
    bf_28_0 = O.bf_28_0; bf_28_1 = O.bf_28_1; bf_28_2 = O.bf_28_2; bf_28_3 = O.bf_28_3;
    bf_28_4 = O.bf_28_4; bf_28_5 = O.bf_28_5; bf_28_6 = O.bf_28_6; bf_28_7 = O.bf_28_7;
    bf_28_8 = O.bf_28_8; bf_28_9 = O.bf_28_9;
    f_2c = O.f_2c;
    f_30 = O.f_30; f_34 = O.f_34; f_38 = O.f_38; f_3c = O.f_3c;
    f_40 = O.f_40; f_44 = O.f_44; f_48 = O.f_48; f_4c = O.f_4c;
    f_50 = O.f_50; f_54 = O.f_54; f_58 = O.f_58;
    f_5c = O.f_5c;
    f_6c = O.f_6c; f_70 = O.f_70; f_74 = O.f_74; f_78 = O.f_78;
}
#pragma pack(pop)

// --- repacked from Worker 4 USubsystem copy-ctor batch (0x104043D0) ---
#pragma pack(push, 4)
class __declspec(dllimport) USubsystem {
public:
    unsigned char _u[0x24];
    USubsystem(const USubsystem& Other);
    virtual ~USubsystem();
};
class __declspec(novtable) FExec_104043D0 {
public:
    virtual void ExecStub() = 0;
};
class __declspec(dllimport) FString {
public:
    unsigned char _d[12];
    FString(const FString& O);
    ~FString();
};
struct FBlk16_43D0 { int a, b, c, d; };
class Obj_104043D0 : public USubsystem, public FExec_104043D0 {
public:
    unsigned char f_2c;
    unsigned char _pad_2d[3];
    int f_30;
    FString f_34;
    int f_40;
    int f_44;
    int f_48;
    int f_4c;
    int f_50;
    int f_54;
    int f_58;
    int f_5c;
    int f_60;
    int f_64;
    int f_68;
    int f_6c;
    int f_70;
    int f_74;
    int f_78;
    int f_7c;
    FBlk16_43D0 b_80, b_90, b_a0, b_b0;
    int f_c0;
    Obj_104043D0(const Obj_104043D0& O);
};
Obj_104043D0::Obj_104043D0(const Obj_104043D0& O)
    : USubsystem(O), f_2c(O.f_2c), f_30(O.f_30), f_34(O.f_34) {
    f_40 = O.f_40;
    f_44 = O.f_44;
    f_48 = O.f_48;
    f_4c = O.f_4c;
    f_50 = O.f_50;
    f_54 = O.f_54;
    f_58 = O.f_58;
    f_5c = O.f_5c;
    f_60 = O.f_60;
    f_64 = O.f_64;
    f_68 = O.f_68;
    f_6c = O.f_6c;
    f_70 = O.f_70;
    f_74 = O.f_74;
    f_78 = O.f_78;
    f_7c = O.f_7c;
    b_80 = O.b_80; b_90 = O.b_90; b_a0 = O.b_a0; b_b0 = O.b_b0;
    f_c0 = O.f_c0;
}
#pragma pack(pop)
// --- Worker 4 Wave 6 shared helper types ---
struct W6_FV3 { int a, b, c; };
struct W6_FBlk8 { int a, b; };
struct W6_FBlk16 { int a, b, c, d; };

// --- repacked from Worker 4 Wave 6 (0x104047F0) ---
class Base_104046C0_104047F0 { public: unsigned char _b[0x34]; Base_104046C0_104047F0(const Base_104046C0_104047F0&); virtual ~Base_104046C0_104047F0(); };
class Obj_104047F0 : public Base_104046C0_104047F0 {
public:
    int i_38;
    int i_3c;
    int i_40;
    int i_44;
    int i_48;
    int i_4c;
    int i_50;
    int i_54;
    unsigned char u8_58;
    unsigned bf_5c_0 : 1;
    unsigned bf_5c_1 : 1;
    unsigned bf_5c_2 : 1;
    unsigned bf_5c_3 : 1;
    virtual ~Obj_104047F0();
};
Obj_104047F0* mk_Obj_104047F0(const Obj_104047F0& O) { return new Obj_104047F0(O); }


// --- repacked from text_10403A40.obj (0x10403A40) ---
#pragma pack(push, 4)
class __declspec(dllimport) W10_UObj_403A40 {
public:
    unsigned char pad[0x24];
    W10_UObj_403A40(const W10_UObj_403A40& O);
    virtual ~W10_UObj_403A40();
};
class __declspec(dllimport) W10_FOut_403A40 {
public:
    W10_FOut_403A40(const W10_FOut_403A40& O);
    virtual void vfn_out();
};
class __declspec(dllimport) W10_FExec_403A40 {
public:
    W10_FExec_403A40(const W10_FExec_403A40& O);
    virtual void vfn_exec();
};
struct W10_ABase_403A40 {
    void* Data; int Num; int Max;
    W10_ABase_403A40(const W10_ABase_403A40& O);
    ~W10_ABase_403A40();
};
struct W10_A_403A40 : public W10_ABase_403A40 {
    W10_A_403A40(const W10_A_403A40& O) : W10_ABase_403A40(O) {}
    ~W10_A_403A40() {}
};
class W10_Der_403A40 : public W10_UObj_403A40, public W10_FOut_403A40, public W10_FExec_403A40 {
public:
    int f_30; int f_34;
    unsigned int bf_38_0 : 1;
    unsigned int bf_38_1 : 1;
    unsigned int bf_38_2 : 1;
    int f_3c; int f_40; int f_44; int f_48; int f_4c;
    unsigned char b_50;
    int f_54;
    W10_A_403A40 s_58;
    W10_Der_403A40(const W10_Der_403A40& O);
    virtual ~W10_Der_403A40() {}
};
W10_Der_403A40::W10_Der_403A40(const W10_Der_403A40& O)
    : W10_UObj_403A40(O), W10_FOut_403A40(O), W10_FExec_403A40(O),
      f_30(O.f_30), f_34(O.f_34),
      bf_38_0(O.bf_38_0), bf_38_1(O.bf_38_1), bf_38_2(O.bf_38_2),
      f_3c(O.f_3c), f_40(O.f_40), f_44(O.f_44), f_48(O.f_48), f_4c(O.f_4c),
      b_50(O.b_50), f_54(O.f_54), s_58(O.s_58)
{}
#pragma pack(pop)

// --- repacked from Worker 4 Wave 13 (0x104042A0) ---
struct __declspec(dllimport) W13_104042A0_UO {
    unsigned char _pad[0x24];
    W13_104042A0_UO(const W13_104042A0_UO&);
    virtual ~W13_104042A0_UO();
};
struct W13_104042A0_O : public W13_104042A0_UO {
    int a0,a1,a2,a3,a4,a5,a6;
    unsigned char f;
    unsigned int b0 : 1;
    W13_104042A0_O(const W13_104042A0_O& o) : W13_104042A0_UO(o), a0(o.a0),a1(o.a1),a2(o.a2),a3(o.a3),a4(o.a4),a5(o.a5),a6(o.a6), f(o.f), b0(o.b0) {}
    virtual ~W13_104042A0_O();
};
W13_104042A0_O w13_use_104042A0(const W13_104042A0_O& o) { return W13_104042A0_O(o); }

// --- repacked from Worker 4 Wave 14 (0x104046C0) ---
struct W14_104046C0_M : public W13_104042A0_UO {
    int a, b;
    unsigned int b0:1, b1:1;
    unsigned char f;
    W14_104046C0_M(const W14_104046C0_M& o) : W13_104042A0_UO(o), a(o.a), b(o.b), b0(o.b0), b1(o.b1), f(o.f) {}
    virtual ~W14_104046C0_M();
};
struct W14_104046C0_O : public W14_104046C0_M {
    W14_104046C0_O(const W14_104046C0_O& o) : W14_104046C0_M(o) {}
    virtual ~W14_104046C0_O();
};
W14_104046C0_O w14_use_104046C0(const W14_104046C0_O& o) { return W14_104046C0_O(o); }

// --- repacked from Worker 4 Wave 14 (0x10404030) ---
struct __declspec(dllimport) W14_10404030_SP { float x, y, z, w; W14_10404030_SP(const W14_10404030_SP&); };
struct W14_10404030_F24 { unsigned int d[6]; };
struct W14_10404030_M : public W13_104042A0_UO {
    W14_10404030_F24 q;
    int m;
    W14_10404030_SP sp;
    W14_10404030_M(const W14_10404030_M& o) : W13_104042A0_UO(o), q(o.q), m(o.m), sp(o.sp) {}
    virtual ~W14_10404030_M();
};
struct W14_10404030_O : public W14_10404030_M {
    W14_10404030_O(const W14_10404030_O& o) : W14_10404030_M(o) {}
    virtual ~W14_10404030_O();
};
W14_10404030_O w14_use_10404030(const W14_10404030_O& o) { return W14_10404030_O(o); }

// --- repacked from Worker 4 Wave 15 (0x10403EF0) ---
class __declspec(dllimport) FSphere {
public:
    float x, y, z, w;
    FSphere(int); FSphere(const FSphere& o);
};

struct W15_10403EF0_F24 {
    unsigned int d[6];
};

struct W15_10403EF0_O : public UObject {
    W15_10403EF0_F24 q;
    int m;
    FSphere sp;
    __declspec(dllexport) W15_10403EF0_O(const W15_10403EF0_O& o)
        : UObject(o), q(o.q), m(o.m), sp(o.sp) {}
};

// --- repacked from Worker 4 Wave 16 (0x10403DB0) ---
struct W16_10403DB0_F12 {
    unsigned int d[3];
    W16_10403DB0_F12(const W16_10403DB0_F12& o);
    ~W16_10403DB0_F12();
};
struct W16_10403DB0_S {
    W16_10403DB0_F12 a;
    int b;
    W16_10403DB0_S(const W16_10403DB0_S& o) : a(o.a), b(o.b) {}
};
struct W16_10403DB0_O : public UObject {
    W16_10403DB0_S s;
    __declspec(dllexport) W16_10403DB0_O(const W16_10403DB0_O& o) : UObject(o), s(o.s) {}
};

// --- repacked from Worker 4 Wave 17 (0x10403E50) ---
class __declspec(dllimport) FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
public:
    FArray(int InNum, int ElementSize);
    ~FArray();
};
struct W17_10403E50_TA_base : public FArray {
    W17_10403E50_TA_base() : FArray(0, 0x148) {}
};
struct W17_10403E50_TA : public W17_10403E50_TA_base {
    void* owner;
    W17_10403E50_TA(void* o) : owner(o) {}
};
struct W17_10403E50_O : public UObject {
    W17_10403E50_TA arr;
    __declspec(dllexport) W17_10403E50_O() : arr(this) {}
};

// --- repacked from Worker 4 Wave 32 (0x10404780) ---
struct W32_Base_10404780 { W32_Base_10404780(); virtual ~W32_Base_10404780(); };
struct __declspec(dllexport) W32_Deriv_10404780 : public W32_Base_10404780 { W32_Deriv_10404780(); virtual ~W32_Deriv_10404780(); };
W32_Deriv_10404780::W32_Deriv_10404780() {}

// --- repacked from Worker 4 Wave 37 (0x104048F0) ---
struct W37_A_104048F0 { W37_A_104048F0(); virtual ~W37_A_104048F0(); };
struct W37_B_104048F0 : public W37_A_104048F0 { W37_B_104048F0() {} virtual ~W37_B_104048F0(); };
struct __declspec(dllexport) W37_C_104048F0 : public W37_B_104048F0 { W37_C_104048F0(); virtual ~W37_C_104048F0(); };
W37_C_104048F0::W37_C_104048F0() {}

// --- repacked from Worker 4 Wave 38 (0x10404210) ---
struct W38_4A_10404210 { W38_4A_10404210(); virtual ~W38_4A_10404210(); };
struct W38_4B_10404210 : public W38_4A_10404210 { W38_4B_10404210() {} virtual ~W38_4B_10404210(); };
struct W38_4C_10404210 : public W38_4B_10404210 { W38_4C_10404210() {} virtual ~W38_4C_10404210(); };
struct __declspec(dllexport) W38_4D_10404210 : public W38_4C_10404210 { W38_4D_10404210(); virtual ~W38_4D_10404210(); };
W38_4D_10404210::W38_4D_10404210() {}

// --- repacked from Worker 4 Wave 44 (0x10404190) ---
struct W44_B_10404190 {
    char pad[0x4c];
    W44_B_10404190(const W44_B_10404190& o);
    virtual ~W44_B_10404190();
};
struct W44_D_10404190 : public W44_B_10404190 {
    int x;
    W44_D_10404190(const W44_D_10404190& o);
    virtual ~W44_D_10404190();
};
W44_D_10404190::W44_D_10404190(const W44_D_10404190& o) : W44_B_10404190(o), x(o.x) {}

struct FBox { __declspec(dllimport) FBox(int); int d[7]; };

// --- repacked from Worker 4 Wave 45 (0x10403FA0) ---
struct W45_C_10403FA0 : public UObject {
    FBox b;
    FSphere s;
    W45_C_10403FA0();
    virtual ~W45_C_10403FA0();
};
W45_C_10403FA0::W45_C_10403FA0() : b(0), s(0) {}
