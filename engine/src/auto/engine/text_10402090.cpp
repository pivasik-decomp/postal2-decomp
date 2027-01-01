/* 12 functions from 0x10402090 to 0x10402A40, found by Ghidra. */
// --- repacked from Worker 4 Wave 4 (0x104026A0) ---
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
protected:
    FArray(int InNum, int ElementSize);
public:
    ~FArray();
};
extern "C" void __cdecl func_10469380(void* Dst, const void* Src, int Count);
struct W4_TArr1_26A0 : public FArray {
    W4_TArr1_26A0(const W4_TArr1_26A0& O) : FArray(O.ArrayNum, 1) {
        func_10469380(Data, O.Data, ArrayNum);
    }
    ~W4_TArr1_26A0() {}
};
struct W4_FV3_26A0 { int a, b, c; };
class W4_Base_104043D0 {
public:
    unsigned char _b[0x24];
    W4_Base_104043D0(const W4_Base_104043D0&);
    virtual void VStub();
};
class __declspec(novtable) W4_I1_26A0 { public: virtual void I1() = 0; };
class __declspec(novtable) W4_I2_26A0 { public: virtual void I2() = 0; };
class __declspec(novtable) W4_C_26A0_Base : public W4_Base_104043D0, public W4_I1_26A0 {
public:
    unsigned char _gap[0x98];
    W4_C_26A0_Base(const W4_C_26A0_Base& O) : W4_Base_104043D0(O) {}
    virtual ~W4_C_26A0_Base();
};
class Obj_104026A0 : public W4_C_26A0_Base, public W4_I2_26A0 {
public:
    int fc8, fcc;
    W4_TArr1_26A0 a_d0;
    W4_FV3_26A0 v_dc;
    Obj_104026A0(const Obj_104026A0& O)
        : W4_C_26A0_Base(O)
        , fc8(O.fc8), fcc(O.fcc)
        , a_d0(O.a_d0)
        , v_dc(O.v_dc)
    {}
    virtual ~Obj_104026A0();
    virtual void I1();
    virtual void I2();
};
Obj_104026A0* w4_mk_104026A0(const Obj_104026A0& O) { return new Obj_104026A0(O); }


// --- repacked from Worker 4 Wave 14 (0x10402300) ---
struct __declspec(dllimport) W14_10402300_UO {
    unsigned char _pad[0x24];
    W14_10402300_UO(const W14_10402300_UO&);
    virtual ~W14_10402300_UO();
};
struct W14_10402300_M : public W14_10402300_UO {
    int a, b;
    unsigned int b0:1, b1:1;
    unsigned char f;
    W14_10402300_M(const W14_10402300_M& o) : W14_10402300_UO(o), a(o.a), b(o.b), b0(o.b0), b1(o.b1), f(o.f) {}
    virtual ~W14_10402300_M();
};
struct W14_10402300_O : public W14_10402300_M {
    int c;
    W14_10402300_O(const W14_10402300_O& o) : W14_10402300_M(o), c(o.c) {}
    virtual ~W14_10402300_O();
};
W14_10402300_O w14_use_10402300(const W14_10402300_O& o) { return W14_10402300_O(o); }

// --- repacked from Worker 4 Wave 14 (0x10402430) ---
struct W14_10402430_M : public W14_10402300_UO {
    int a;
    unsigned int b0:1;
    W14_10402430_M(const W14_10402430_M& o) : W14_10402300_UO(o), a(o.a), b0(o.b0) {}
    virtual ~W14_10402430_M();
};
struct W14_10402430_O : public W14_10402430_M {
    unsigned char f;
    int b, c, d;
    W14_10402430_O(const W14_10402430_O& o) : W14_10402430_M(o), f(o.f), b(o.b), c(o.c), d(o.d) {}
    virtual ~W14_10402430_O();
};
W14_10402430_O w14_use_10402430(const W14_10402430_O& o) { return W14_10402430_O(o); }

// --- repacked from Worker 4 Wave 15 (0x104025F0) ---
struct W15_104025F0_Base {
    unsigned char _pad[0xc0];
    __fastcall W15_104025F0_Base(const W15_104025F0_Base& o);
    virtual ~W15_104025F0_Base() {}
};

struct __declspec(dllimport) FStringNoInit {
    unsigned int d[3];
    FStringNoInit(const FStringNoInit& o);
    ~FStringNoInit();
};

struct W15_104025F0_O : public W15_104025F0_Base {
    int a;
    FStringNoInit s;
    int b;
    __declspec(dllexport) W15_104025F0_O(const W15_104025F0_O& o)
        : W15_104025F0_Base(o), a(o.a), s(o.s), b(o.b) {}
};

// --- repacked from Worker 4 Wave 16 (0x104029B0) ---
class __declspec(dllimport) UObject {
    unsigned char _pad[0x24];
public:
    UObject(const UObject& o);
    virtual ~UObject();
};
struct W16_104029B0_F12 {
    unsigned int d[3];
    W16_104029B0_F12(const W16_104029B0_F12& o);
};
struct W16_104029B0_O : public UObject {
    W16_104029B0_F12 f;
    __declspec(dllexport) W16_104029B0_O(const W16_104029B0_O& o) : UObject(o), f(o.f) {}
};

// --- repacked from Worker 4 Wave 32 (0x104023C0) ---
struct W32_Base_104023C0 { W32_Base_104023C0(); virtual ~W32_Base_104023C0(); };
struct __declspec(dllexport) W32_Deriv_104023C0 : public W32_Base_104023C0 { W32_Deriv_104023C0(); virtual ~W32_Deriv_104023C0(); };
W32_Deriv_104023C0::W32_Deriv_104023C0() {}

// --- repacked from Worker 4 Wave 37 (0x104028A0) ---
struct W37_A_104028A0 { W37_A_104028A0(); virtual ~W37_A_104028A0(); };
struct W37_B_104028A0 : public W37_A_104028A0 { W37_B_104028A0() {} virtual ~W37_B_104028A0(); };
struct __declspec(dllexport) W37_C_104028A0 : public W37_B_104028A0 { W37_C_104028A0(); virtual ~W37_C_104028A0(); };
W37_C_104028A0::W37_C_104028A0() {}

// --- repacked from Worker 5 Wave 22 (0x104027B0) ---
class __declspec(dllimport) USubsystem {
    unsigned char pad[0x24];
protected:
    USubsystem();
public:
    virtual ~USubsystem();
};
class __declspec(dllimport) FString {
    unsigned char d[0x0c];
public:
    FString();
    ~FString();
};
struct __declspec(novtable) IfaceA_104027B0 {
    virtual void ia() = 0;
};
struct Mid_104027B0 : public USubsystem, public IfaceA_104027B0 {
    unsigned char p2c[0x08];
    FString f34;
    unsigned char p40[0x84];
    Mid_104027B0() : USubsystem() {}
    virtual ~Mid_104027B0();
};
struct __declspec(novtable) IfaceB_104027B0 {
    virtual void ib() = 0;
};
class __declspec(dllimport) FArray_104027B0 {
    unsigned char d[0x0c];
public:
    FArray_104027B0();
    ~FArray_104027B0();
};
struct W_FArray_104027B0 {
    FArray_104027B0 a;
    W_FArray_104027B0() {}
    ~W_FArray_104027B0() {}
};
struct Child_104027B0 : public Mid_104027B0, public IfaceB_104027B0 {
    Child_104027B0* f_c8;
    int f_cc;
    W_FArray_104027B0 f_d0;
    int f_dc;
    int f_e0;
    int f_e4;
    Child_104027B0();
    virtual ~Child_104027B0();
    void ia();
    void ib();
};
Child_104027B0::Child_104027B0() : Mid_104027B0(), f_c8(this), f_dc(1), f_e0(0), f_e4(0) {}

// --- repacked from Worker 4 Wave 46 (0x10402920) ---
struct W46_B_10402920 {
    char pad[0x38];
    W46_B_10402920(const W46_B_10402920& o);
    virtual ~W46_B_10402920();
};
struct W46_D_10402920 : public W46_B_10402920 {
    int x;
    unsigned b0 : 1;
    W46_D_10402920(const W46_D_10402920& o);
    virtual ~W46_D_10402920();
};
W46_D_10402920::W46_D_10402920(const W46_D_10402920& o) : W46_B_10402920(o), x(o.x), b0(o.b0) {}
