// --- repacked from Worker 4 derived UObject copy-ctor batch (0x103FCB20) ---
#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    unsigned char _u[0x24];
    UObject(); UObject(const UObject& O);
    virtual ~UObject();
};
class Mid_103FCB20 : public UObject {
public:
    int f_28;
    Mid_103FCB20(const Mid_103FCB20& O) : UObject(O) { f_28 = O.f_28; }
    virtual ~Mid_103FCB20();
};
struct FV3_CB20 { int a, b, c; };
class Obj_103FCB20 : public Mid_103FCB20 {
public:
    int f_2c, f_30;
    FV3_CB20 v_34, v_40;
    unsigned int bf_4c:1;
    int f_50, f_54;
    FV3_CB20 v_58;
    int f_64;
    Obj_103FCB20(const Obj_103FCB20& O);
};
Obj_103FCB20::Obj_103FCB20(const Obj_103FCB20& O)
    : Mid_103FCB20(O) {
    f_2c = O.f_2c; f_30 = O.f_30;
    v_34 = O.v_34; v_40 = O.v_40;
    bf_4c = O.bf_4c;
    f_50 = O.f_50; f_54 = O.f_54;
    v_58 = O.v_58;
    f_64 = O.f_64;
}
#pragma pack(pop)

// --- repacked from Worker 4 Wave 15 (0x103FC9E0) ---
struct W15_103FC9E0_M : public UObject {
    int a;
    W15_103FC9E0_M(const W15_103FC9E0_M& o) : UObject(o), a(o.a) {}
    virtual ~W15_103FC9E0_M() {}
};

struct W15_103FC9E0_O : public W15_103FC9E0_M {
    int b;
    unsigned int b0 : 1;
    __declspec(dllexport) W15_103FC9E0_O(const W15_103FC9E0_O& o)
        : W15_103FC9E0_M(o), b(o.b), b0(o.b0) {}
};

// --- repacked from Worker 4 Wave 15 (0x103FD040) ---
struct W15_103FD040_M : public UObject {
    int a;
    W15_103FD040_M(const W15_103FD040_M& o) : UObject(o), a(o.a) {}
    virtual ~W15_103FD040_M() {}
};

struct W15_103FD040_O : public W15_103FD040_M {
    int b, c, d;
    __declspec(dllexport) W15_103FD040_O(const W15_103FD040_O& o)
        : W15_103FD040_M(o), b(o.b), c(o.c), d(o.d) {}
};

// --- repacked from Worker 4 Wave 16 (0x103FCCE0) ---
struct W16_103FCCE0_M : public UObject {
    int a;
    W16_103FCCE0_M(const W16_103FCCE0_M& o) : UObject(o), a(o.a) {}
    virtual ~W16_103FCCE0_M() {}
};
struct W16_103FCCE0_O : public W16_103FCCE0_M {
    int b;
    __declspec(dllexport) W16_103FCCE0_O(const W16_103FCCE0_O& o) : W16_103FCCE0_M(o), b(o.b) {}
};

// --- repacked from Worker 4 Wave 16 (0x103FCE00) ---
struct W16_103FCE00_M : public UObject {
    int a;
    W16_103FCE00_M(const W16_103FCE00_M& o) : UObject(o), a(o.a) {}
    virtual ~W16_103FCE00_M() {}
};
struct W16_103FCE00_O : public W16_103FCE00_M {
    int b;
    __declspec(dllexport) W16_103FCE00_O(const W16_103FCE00_O& o) : W16_103FCE00_M(o), b(o.b) {}
};

// --- repacked from Worker 4 Wave 16 (0x103FCF30) ---
struct W16_103FCF30_M : public UObject {
    int a;
    W16_103FCF30_M(const W16_103FCF30_M& o) : UObject(o), a(o.a) {}
    virtual ~W16_103FCF30_M() {}
};
struct W16_103FCF30_O : public W16_103FCF30_M {
    __declspec(dllexport) W16_103FCF30_O(const W16_103FCF30_O& o) : W16_103FCF30_M(o) {}
};

// --- repacked from Worker 4 Wave 16 (0x103FC860) ---
struct W16_103FC860_O : public UObject {
    unsigned int b0 : 1;
    __declspec(dllexport) W16_103FC860_O(const W16_103FC860_O& o) : UObject(o), b0(o.b0) {}
};

// --- repacked from Worker 4 Wave 32 (0x103FC610) ---
struct W32_Base_103FC610 { W32_Base_103FC610(); virtual ~W32_Base_103FC610(); };
struct __declspec(dllexport) W32_Deriv_103FC610 : public W32_Base_103FC610 { W32_Deriv_103FC610(); virtual ~W32_Deriv_103FC610(); };
W32_Deriv_103FC610::W32_Deriv_103FC610() {}

// --- repacked from Worker 4 Wave 32 (0x103FC710) ---
struct W32_Base_103FC710 { W32_Base_103FC710(); virtual ~W32_Base_103FC710(); };
struct __declspec(dllexport) W32_Deriv_103FC710 : public W32_Base_103FC710 { W32_Deriv_103FC710(); virtual ~W32_Deriv_103FC710(); };
W32_Deriv_103FC710::W32_Deriv_103FC710() {}

// --- repacked from Worker 4 Wave 33 (0x103FC680) ---
struct W33_CBase_103FC680 { char pad[0x84]; W33_CBase_103FC680(const W33_CBase_103FC680&); virtual ~W33_CBase_103FC680(); };
struct __declspec(dllexport) W33_CDeriv_103FC680 : public W33_CBase_103FC680 { unsigned char x; W33_CDeriv_103FC680(const W33_CDeriv_103FC680& o) : W33_CBase_103FC680(o), x(o.x) {} virtual ~W33_CDeriv_103FC680(); };

// --- repacked from Worker 4 Wave 34 (0x103FC780) ---
struct W34_VBase_103FC780 { W34_VBase_103FC780(const W34_VBase_103FC780&); virtual ~W34_VBase_103FC780(); };
struct __declspec(dllexport) W34_VDeriv_103FC780 : public W34_VBase_103FC780 { W34_VDeriv_103FC780(const W34_VDeriv_103FC780& o) : W34_VBase_103FC780(o) {} virtual ~W34_VDeriv_103FC780(); };

struct FName { __declspec(dllimport) FName(); int idx; };

// --- repacked from Worker 4 Wave 44 (0x103FCA90) ---
struct W44_B_103FCA90 : public UObject {
    W44_B_103FCA90() {}
    virtual ~W44_B_103FCA90();
};
struct W44_C_103FCA90 : public W44_B_103FCA90 {
    int pad_28;
    FName m;
    W44_C_103FCA90();
    virtual ~W44_C_103FCA90();
};
W44_C_103FCA90::W44_C_103FCA90() {}

// --- repacked from Worker 4 Wave 44 (0x103FCEA0) ---
struct W44_B_103FCEA0 : public UObject {
    W44_B_103FCEA0() {}
    virtual ~W44_B_103FCEA0();
};
struct W44_C_103FCEA0 : public W44_B_103FCEA0 {
    int pad_28;
    FName m;
    W44_C_103FCEA0();
    virtual ~W44_C_103FCEA0();
};
W44_C_103FCEA0::W44_C_103FCEA0() {}
