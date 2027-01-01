// --- repacked from Worker 4 derived UObject copy-ctor batch (0x1040A2F0) ---
#pragma pack(push, 4)
class Base_10403A40 {
public:
    unsigned char _b[0x24];
    Base_10403A40(const Base_10403A40& O);
    virtual ~Base_10403A40();
};
class __declspec(novtable) I1_A2F0 { public: virtual void f1() = 0; };
class __declspec(novtable) I2_A2F0 { public: virtual void f2() = 0; };
class __declspec(dllimport) FStringNoInit {
public:
    unsigned char _d[12];
    FStringNoInit(const FStringNoInit& O);
    ~FStringNoInit();
};
class __declspec(dllimport) FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    FArray(int InNum, int ElementSize);
public:
    ~FArray();
};
struct TArray4_A2F0 : public FArray {
    TArray4_A2F0(const TArray4_A2F0& O) : FArray(O.ArrayNum, 4) {
        for (int i = 0; i < ArrayNum; ++i)
            ((int*)Data)[i] = ((const int*)O.Data)[i];
    }
};
struct FV3_A2F0 { int a, b, c; };
class Obj_1040A2F0 : public Base_10403A40, public I1_A2F0, public I2_A2F0 {
public:
    unsigned char _gap_30[0x34];
    int f_64;
    int f_68;
    int f_6c;
    int f_70;
    int f_74;
    double f_78;
    int f_80;
    int f_84;
    int f_88;
    int f_8c;
    int f_90;
    int f_94;
    int f_98;
    int f_9c;
    int f_a0;
    int f_a4;
    int f_a8;
    int f_ac;
    int f_b0;
    int f_b4;
    FV3_A2F0 f_b8;
    int f_c4;
    FV3_A2F0 f_c8;
    int f_d4;
    FV3_A2F0 f_d8;
    FV3_A2F0 f_e4;
    int f_f0;
    int f_f4;
    int f_f8;
    int f_fc;
    int f_100;
    int f_104;
    int f_108;
    int f_10c;
    int f_110;
    int f_114;
    int f_118;
    FStringNoInit s_11c;
    int f_128;
    double f_12c;
    int f_134;
    int f_138;
    int f_13c;
    unsigned char f_140; unsigned char _p140[3];
    int f_144;
    int f_148;
    int f_14c;
    int f_150;
    int f_154;
    int f_158;
    int f_15c;
    int f_160;
    TArray4_A2F0 a_164;
    int f_170;
    int f_174;
    int f_178;
    int f_17c;
    int f_180;
    int f_184;
    Obj_1040A2F0(const Obj_1040A2F0& O);
};
Obj_1040A2F0::Obj_1040A2F0(const Obj_1040A2F0& O)
    : Base_10403A40(O), f_64(O.f_64), f_68(O.f_68), f_6c(O.f_6c), f_70(O.f_70), f_74(O.f_74), f_78(O.f_78), f_80(O.f_80), f_84(O.f_84), f_88(O.f_88), f_8c(O.f_8c), f_90(O.f_90), f_94(O.f_94), f_98(O.f_98), f_9c(O.f_9c), f_a0(O.f_a0), f_a4(O.f_a4), f_a8(O.f_a8), f_ac(O.f_ac), f_b0(O.f_b0), f_b4(O.f_b4), f_b8(O.f_b8), f_c4(O.f_c4), f_c8(O.f_c8), f_d4(O.f_d4), f_d8(O.f_d8), f_e4(O.f_e4), f_f0(O.f_f0), f_f4(O.f_f4), f_f8(O.f_f8), f_fc(O.f_fc), f_100(O.f_100), f_104(O.f_104), f_108(O.f_108), f_10c(O.f_10c), f_110(O.f_110), f_114(O.f_114), f_118(O.f_118), s_11c(O.s_11c), f_128(O.f_128), f_12c(O.f_12c), f_134(O.f_134), f_138(O.f_138), f_13c(O.f_13c), f_140(O.f_140), f_144(O.f_144), f_148(O.f_148), f_14c(O.f_14c), f_150(O.f_150), f_154(O.f_154), f_158(O.f_158), f_15c(O.f_15c), f_160(O.f_160), a_164(O.a_164) {
    f_170 = O.f_170;
    f_174 = O.f_174;
    f_178 = O.f_178;
    f_17c = O.f_17c;
    f_180 = O.f_180;
    f_184 = O.f_184;
}
#pragma pack(pop)

// --- repacked from Worker 4 Wave 15 (0x10409860) ---
class __declspec(dllimport) UObject {
    unsigned char _pad[0x24];
public:
    UObject();
    UObject(const UObject& o);
    virtual ~UObject();
};

struct W15_10409860_M : public UObject {
    int a;
    W15_10409860_M(const W15_10409860_M& o) : UObject(o), a(o.a) {}
    virtual ~W15_10409860_M() {}
};

struct W15_10409860_O : public W15_10409860_M {
    int b, c, d;
    __declspec(dllexport) W15_10409860_O(const W15_10409860_O& o)
        : W15_10409860_M(o), b(o.b), c(o.c), d(o.d) {}
};

// --- repacked from Worker 4 Wave 17 (0x10409910) ---
struct W17_10409910_M : public UObject {
    int a;
    W17_10409910_M() {}
    virtual ~W17_10409910_M() {}
};
struct W17_10409910_O : public W17_10409910_M {
    int b, c, d;
    __declspec(dllexport) W17_10409910_O(int x, int y, int z) : b(x), c(y), d(z) {}
};

// --- repacked from Worker 4 Wave 35 (0x104097F0) ---
struct W35_VBase_104097F0 { W35_VBase_104097F0(const W35_VBase_104097F0&); virtual ~W35_VBase_104097F0(); };
struct __declspec(dllexport) W35_VDeriv_104097F0 : public W35_VBase_104097F0 { W35_VDeriv_104097F0(const W35_VDeriv_104097F0& o) : W35_VBase_104097F0(o) {} virtual ~W35_VDeriv_104097F0(); };
