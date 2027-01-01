// --- repacked from Worker 4 UObject copy-ctor batch (0x103FDBB0) ---
#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    unsigned char _u[0x24];
    UObject(const UObject& Other);
    virtual ~UObject();
};
class Obj_103FDBB0 : public UObject {
public:
    int f_28, f_2c, f_30, f_34, f_38, f_3c, f_40, f_44, f_48, f_4c, f_50, f_54;
    unsigned char f_58;
    unsigned char _pad_59[3];
    int f_5c, f_60;
    unsigned int bf_0 : 1, bf_1 : 1;
    int f_68, f_6c, f_70, f_74, f_78, f_7c, f_80, f_84;
    Obj_103FDBB0(const Obj_103FDBB0& Other);
};
Obj_103FDBB0::Obj_103FDBB0(const Obj_103FDBB0& O)
    : UObject(O) {
    f_28 = O.f_28; f_2c = O.f_2c; f_30 = O.f_30; f_34 = O.f_34;
    f_38 = O.f_38; f_3c = O.f_3c; f_40 = O.f_40; f_44 = O.f_44;
    f_48 = O.f_48; f_4c = O.f_4c; f_50 = O.f_50; f_54 = O.f_54;
    f_58 = O.f_58;
    f_5c = O.f_5c; f_60 = O.f_60;
    bf_0 = O.bf_0; bf_1 = O.bf_1;
    f_68 = O.f_68; f_6c = O.f_6c; f_70 = O.f_70; f_74 = O.f_74;
    f_78 = O.f_78; f_7c = O.f_7c; f_80 = O.f_80; f_84 = O.f_84;
}
#pragma pack(pop)

// --- repacked from Worker 4 UObject copy-ctor batch (0x103FDE10) ---
#pragma pack(push, 4)
struct FSub12_FDE10 {
    unsigned char _d[12];
    FSub12_FDE10(const FSub12_FDE10& O);
    ~FSub12_FDE10();
};
class Obj_103FDE10 : public UObject {
public:
    int f_28;
    FSub12_FDE10 s_2c;
    int f_38;
    int f_3c;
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
    int f_80;
    int f_84;
    Obj_103FDE10(const Obj_103FDE10& O);
};
Obj_103FDE10::Obj_103FDE10(const Obj_103FDE10& O)
    : UObject(O), f_28(O.f_28), s_2c(O.s_2c) {
    f_38 = O.f_38;
    f_3c = O.f_3c;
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
    f_80 = O.f_80;
    f_84 = O.f_84;
}
#pragma pack(pop)

// --- repacked from Worker 4 derived UObject copy-ctor batch (0x103FE070) ---
#pragma pack(push, 4)
class Mid_103FE070 : public UObject {
public:
    int f_28, f_2c;
    unsigned int bf_30_0:1, bf_30_1:1;
    unsigned char f_34, _p35[3];
    Mid_103FE070(const Mid_103FE070& O) : UObject(O) {
        f_28 = O.f_28; f_2c = O.f_2c;
        bf_30_0 = O.bf_30_0; bf_30_1 = O.bf_30_1;
        f_34 = O.f_34;
    }
    virtual ~Mid_103FE070();
};
class Obj_103FE070 : public Mid_103FE070 {
public:
    unsigned char f_38, f_39, _p3a[2];
    int f_3c, f_40, f_44;
    unsigned int bf_48_0:1, bf_48_1:1, bf_48_2:1;
    Obj_103FE070(const Obj_103FE070& O);
};
Obj_103FE070::Obj_103FE070(const Obj_103FE070& O)
    : Mid_103FE070(O) {
    f_38 = O.f_38; f_39 = O.f_39;
    f_3c = O.f_3c; f_40 = O.f_40; f_44 = O.f_44;
    bf_48_0 = O.bf_48_0; bf_48_1 = O.bf_48_1; bf_48_2 = O.bf_48_2;
}
#pragma pack(pop)
// --- Worker 4 Wave 6 shared helper types ---
struct W6_FV3 { int a, b, c; };
struct W6_FBlk8 { int a, b; };
struct W6_FBlk16 { int a, b, c, d; };

// --- repacked from Worker 4 Wave 6 (0x103FD7D0) ---
class Base_104046C0_103FD7D0 { public: unsigned char _b[0x34]; Base_104046C0_103FD7D0(const Base_104046C0_103FD7D0&); virtual ~Base_104046C0_103FD7D0(); };
class Obj_103FD7D0 : public Base_104046C0_103FD7D0 {
public:
    unsigned char u8_38;
    unsigned char u8_39;
    unsigned char u8_3a;
    unsigned char u8_3b;
    unsigned char u8_3c;
    int i_40;
    int i_44;
    int i_48;
    int i_4c;
    virtual ~Obj_103FD7D0();
};
Obj_103FD7D0* mk_Obj_103FD7D0(const Obj_103FD7D0& O) { return new Obj_103FD7D0(O); }


// --- repacked from text_103FD2D0.obj (0x103FD350) ---
#pragma pack(push, 4)
struct W10_B24_FD350 { int a, b, c, d, e, f; };

struct W10_ABase_A_FD350 {
    void* Data; int Num; int Max;
    W10_ABase_A_FD350(const W10_ABase_A_FD350& O);
    ~W10_ABase_A_FD350();
};
struct W10_A_FD350 : public W10_ABase_A_FD350 {
    W10_A_FD350(const W10_A_FD350& O) : W10_ABase_A_FD350(O) {}
    ~W10_A_FD350() {}
};

struct W10_ABase_B_FD350 {
    void* Data; int Num; int Max;
    W10_ABase_B_FD350(const W10_ABase_B_FD350& O);
    ~W10_ABase_B_FD350();
};
struct W10_B_FD350 : public W10_ABase_B_FD350 {
    W10_B_FD350(const W10_B_FD350& O) : W10_ABase_B_FD350(O) {}
    ~W10_B_FD350() {}
};

struct W10_ABase_C_FD350 {
    void* Data; int Num; int Max;
    W10_ABase_C_FD350(const W10_ABase_C_FD350& O);
    ~W10_ABase_C_FD350();
};
struct W10_C_FD350 : public W10_ABase_C_FD350 {
    W10_C_FD350(const W10_C_FD350& O) : W10_ABase_C_FD350(O) {}
    ~W10_C_FD350() {}
};

struct W10_ABase_D_FD350 {
    void* Data; int Num; int Max;
    W10_ABase_D_FD350(const W10_ABase_D_FD350& O);
    ~W10_ABase_D_FD350();
};
struct W10_D_FD350 : public W10_ABase_D_FD350 {
    W10_D_FD350(const W10_D_FD350& O) : W10_ABase_D_FD350(O) {}
    ~W10_D_FD350() {}
};

struct W10_ABase_E_FD350 {
    void* Data; int Num; int Max;
    W10_ABase_E_FD350(const W10_ABase_E_FD350& O);
    ~W10_ABase_E_FD350();
};
struct W10_E_FD350 : public W10_ABase_E_FD350 {
    W10_E_FD350(const W10_E_FD350& O) : W10_ABase_E_FD350(O) {}
    ~W10_E_FD350() {}
};

class W10_Base_FD350 {
public:
    unsigned char pad[0x380];
    W10_Base_FD350(const W10_Base_FD350& O);
    virtual ~W10_Base_FD350();
};

class W10_Der_FD350 : public W10_Base_FD350 {
public:
    int f_384;
    int f_388;
    W10_A_FD350 s_38c;
    unsigned char b_398;
    int f_39c;
    int f_3a0;
    int f_3a4;
    W10_B24_FD350 s_3a8;
    int f_3c0;
    W10_B24_FD350 s_3c4;
    int f_3dc;
    W10_B_FD350 s_3e0;
    W10_B_FD350 s_3ec;
    int f_3f8;
    int f_3fc;
    unsigned int bf_400_0 : 1;
    unsigned int bf_400_1 : 1;
    unsigned int bf_400_2 : 1;
    unsigned int bf_400_3 : 1;
    int f_404;
    int f_408;
    int f_40c;
    int f_410;
    int f_414;
    unsigned int bf_418_0 : 1;
    int f_41c;
    int f_420;
    int f_424;
    int f_428;
    int f_42c;
    W10_C_FD350 s_430;
    W10_D_FD350 s_43c;
    W10_E_FD350 s_448;
    W10_Der_FD350(const W10_Der_FD350& O);
    virtual ~W10_Der_FD350() {}
};

W10_Der_FD350::W10_Der_FD350(const W10_Der_FD350& O)
    : W10_Base_FD350(O),
      f_384(O.f_384), f_388(O.f_388),
      s_38c(O.s_38c),
      b_398(O.b_398),
      f_39c(O.f_39c), f_3a0(O.f_3a0), f_3a4(O.f_3a4),
      s_3a8(O.s_3a8), f_3c0(O.f_3c0), s_3c4(O.s_3c4), f_3dc(O.f_3dc),
      s_3e0(O.s_3e0), s_3ec(O.s_3ec),
      f_3f8(O.f_3f8), f_3fc(O.f_3fc),
      bf_400_0(O.bf_400_0), bf_400_1(O.bf_400_1), bf_400_2(O.bf_400_2), bf_400_3(O.bf_400_3),
      f_404(O.f_404), f_408(O.f_408), f_40c(O.f_40c), f_410(O.f_410), f_414(O.f_414),
      bf_418_0(O.bf_418_0),
      f_41c(O.f_41c), f_420(O.f_420), f_424(O.f_424), f_428(O.f_428), f_42c(O.f_42c),
      s_430(O.s_430), s_43c(O.s_43c), s_448(O.s_448)
{}
#pragma pack(pop)

// --- repacked from Worker 4 Wave 15 (0x103FDA10) ---
struct W15_103FDA10_M : public UObject {
    int a;
    unsigned int b0 : 1;
    W15_103FDA10_M(const W15_103FDA10_M& o) : UObject(o), a(o.a), b0(o.b0) {}
    virtual ~W15_103FDA10_M() {}
};

struct W15_103FDA10_O : public W15_103FDA10_M {
    int b;
    int c;
    __declspec(dllexport) W15_103FDA10_O(const W15_103FDA10_O& o)
        : W15_103FDA10_M(o), b(o.b), c(o.c) {}
};

// --- repacked from Worker 4 Wave 16 (0x103FD910) ---
struct W16_103FD910_O : public UObject {
    int a;
    unsigned int b0 : 1;
    __declspec(dllexport) W16_103FD910_O(const W16_103FD910_O& o) : UObject(o), a(o.a), b0(o.b0) {}
};

// --- repacked from Worker 4 Wave 16 (0x103FDD80) ---
struct W16_103FDD80_F12 {
    unsigned int d[3];
};
struct W16_103FDD80_O : public UObject {
    W16_103FDD80_F12 f;
    __declspec(dllexport) W16_103FDD80_O(const W16_103FDD80_O& o) : UObject(o), f(o.f) {}
};

// --- repacked from Worker 4 Wave 32 (0x103FE190) ---
struct W32_Base_103FE190 { W32_Base_103FE190(); virtual ~W32_Base_103FE190(); };
struct __declspec(dllexport) W32_Deriv_103FE190 : public W32_Base_103FE190 { W32_Deriv_103FE190(); virtual ~W32_Deriv_103FE190(); };
W32_Deriv_103FE190::W32_Deriv_103FE190() {}

// --- repacked from Worker 4 Wave 37 (0x103FD890) ---
struct W37_A_103FD890 { W37_A_103FD890(); virtual ~W37_A_103FD890(); };
struct W37_B_103FD890 : public W37_A_103FD890 { W37_B_103FD890() {} virtual ~W37_B_103FD890(); };
struct __declspec(dllexport) W37_C_103FD890 : public W37_B_103FD890 { W37_C_103FD890(); virtual ~W37_C_103FD890(); };
W37_C_103FD890::W37_C_103FD890() {}

// --- repacked from Worker 4 Wave 37 (0x103FDF50) ---
struct W37_A_103FDF50 { W37_A_103FDF50(); virtual ~W37_A_103FDF50(); };
struct W37_B_103FDF50 : public W37_A_103FDF50 { W37_B_103FDF50() {} virtual ~W37_B_103FDF50(); };
struct __declspec(dllexport) W37_C_103FDF50 : public W37_B_103FDF50 { W37_C_103FDF50(); virtual ~W37_C_103FDF50(); };
W37_C_103FDF50::W37_C_103FDF50() {}

// --- repacked from Worker 4 Wave 44 (0x103FDFD0) ---
struct W44_B_103FDFD0 {
    char pad[0x38];
    W44_B_103FDFD0(const W44_B_103FDFD0& o);
    virtual ~W44_B_103FDFD0();
};
struct W44_D_103FDFD0 : public W44_B_103FDFD0 {
    int x;
    unsigned b0 : 1;
    unsigned b1 : 1;
    W44_D_103FDFD0(const W44_D_103FDFD0& o);
    virtual ~W44_D_103FDFD0();
};
W44_D_103FDFD0::W44_D_103FDFD0(const W44_D_103FDFD0& o) : W44_B_103FDFD0(o), x(o.x), b0(o.b0), b1(o.b1) {}
