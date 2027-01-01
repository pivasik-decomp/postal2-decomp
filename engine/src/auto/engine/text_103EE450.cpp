/* 15 functions from 0x103EE450 to 0x103EF450, found by Ghidra. */
// --- Worker 4 Wave 6 shared helper types ---
struct W6_FV3 { int a, b, c; };
struct W6_FBlk8 { int a, b; };
struct W6_FBlk16 { int a, b, c, d; };

// --- repacked from Worker 4 Wave 6 (0x103EEDC0) ---
class Base_103EFD60_103EEDC0 { public: unsigned char _b[0x2b4]; Base_103EFD60_103EEDC0(const Base_103EFD60_103EEDC0&); virtual ~Base_103EFD60_103EEDC0(); };
class Obj_103EEDC0 : public Base_103EFD60_103EEDC0 {
public:
    int i_2b8;
    int i_2bc;
    int i_2c0;
    int i_2c4;
    int i_2c8;
    W6_FV3 v_2cc;
    virtual ~Obj_103EEDC0();
};
Obj_103EEDC0* mk_Obj_103EEDC0(const Obj_103EEDC0& O) { return new Obj_103EEDC0(O); }

// --- repacked from Worker 4 Wave 8 (0x103EF1A0) ---
class W8_EF1A0_Base { public: unsigned char _b[0x264]; W8_EF1A0_Base(const W8_EF1A0_Base&); virtual ~W8_EF1A0_Base(); };
class W8_EF1A0_Mid : public W8_EF1A0_Base { public: virtual ~W8_EF1A0_Mid(); };
class Obj_103EF1A0 : public W8_EF1A0_Mid {
public:
    int i268, i26c;
    unsigned int bf270_0:1, bf270_1:1;
    int i274, i278, i27c, i280;
    virtual ~Obj_103EF1A0();
};
Obj_103EF1A0* w8_emit_103EF1A0(const Obj_103EF1A0& o) { return new Obj_103EF1A0(o); }

// --- repacked from Worker 4 Wave 14 (0x103EEFD0) ---
struct W14_103EEFD0_B {
    unsigned char _pad[0x2b4];
    W14_103EEFD0_B(const W14_103EEFD0_B&);
    virtual ~W14_103EEFD0_B();
};
struct W14_103EEFD0_O : public W14_103EEFD0_B {
    int a, b;
    unsigned char c, d;
    W14_103EEFD0_O(const W14_103EEFD0_O& o) : W14_103EEFD0_B(o), a(o.a), b(o.b), c(o.c), d(o.d) {}
    virtual ~W14_103EEFD0_O();
};
W14_103EEFD0_O w14_use_103EEFD0(const W14_103EEFD0_O& o) { return W14_103EEFD0_O(o); }

// --- repacked from Worker 4 Wave 31 (0x103EF130) ---
struct W31_Base_103EF130 { W31_Base_103EF130(); virtual ~W31_Base_103EF130(); };
struct __declspec(dllexport) W31_Deriv_103EF130 : public W31_Base_103EF130 { W31_Deriv_103EF130(); virtual ~W31_Deriv_103EF130(); };
W31_Deriv_103EF130::W31_Deriv_103EF130() {}

// --- repacked from Worker 4 Wave 36 (0x103EECC0) ---
struct W36_A_103EECC0 { W36_A_103EECC0(); virtual ~W36_A_103EECC0(); };
struct W36_B_103EECC0 : public W36_A_103EECC0 { W36_B_103EECC0() {} virtual ~W36_B_103EECC0(); };
struct __declspec(dllexport) W36_C_103EECC0 : public W36_B_103EECC0 { W36_C_103EECC0(); virtual ~W36_C_103EECC0(); };
W36_C_103EECC0::W36_C_103EECC0() {}

// --- repacked from Worker 4 Wave 36 (0x103EF350) ---
struct W36_A_103EF350 { W36_A_103EF350(); virtual ~W36_A_103EF350(); };
struct W36_B_103EF350 : public W36_A_103EF350 { W36_B_103EF350() {} virtual ~W36_B_103EF350(); };
struct __declspec(dllexport) W36_C_103EF350 : public W36_B_103EF350 { W36_C_103EF350(); virtual ~W36_C_103EF350(); };
W36_C_103EF350::W36_C_103EF350() {}

// --- repacked from Worker 4 Wave 37 (0x103EED40) ---
struct W37_CA_103EED40 { W37_CA_103EED40(const W37_CA_103EED40&); virtual ~W37_CA_103EED40(); };
struct W37_CB_103EED40 : public W37_CA_103EED40 { W37_CB_103EED40(const W37_CB_103EED40& o) : W37_CA_103EED40(o) {} virtual ~W37_CB_103EED40(); };
struct __declspec(dllexport) W37_CC_103EED40 : public W37_CB_103EED40 { W37_CC_103EED40(const W37_CC_103EED40& o) : W37_CB_103EED40(o) {} virtual ~W37_CC_103EED40(); };

// --- repacked from Worker 4 Wave 37 (0x103EF3D0) ---
struct W37_CA_103EF3D0 { W37_CA_103EF3D0(const W37_CA_103EF3D0&); virtual ~W37_CA_103EF3D0(); };
struct W37_CB_103EF3D0 : public W37_CA_103EF3D0 { W37_CB_103EF3D0(const W37_CB_103EF3D0& o) : W37_CA_103EF3D0(o) {} virtual ~W37_CB_103EF3D0(); };
struct __declspec(dllexport) W37_CC_103EF3D0 : public W37_CB_103EF3D0 { W37_CC_103EF3D0(const W37_CC_103EF3D0& o) : W37_CB_103EF3D0(o) {} virtual ~W37_CC_103EF3D0(); };

struct FName { __declspec(dllimport) FName(); int idx; };

// --- repacked from Worker 4 Wave 42 (0x103EF2C0) ---
struct W42_A_103EF2C0 {
    W42_A_103EF2C0();
    virtual ~W42_A_103EF2C0();
};
struct W42_B_103EF2C0 : public W42_A_103EF2C0 {
    W42_B_103EF2C0() {}
    virtual ~W42_B_103EF2C0();
};
struct W42_C_103EF2C0 : public W42_B_103EF2C0 {
    char pad[0x270];
    FName m;
    W42_C_103EF2C0();
    virtual ~W42_C_103EF2C0();
};
W42_C_103EF2C0::W42_C_103EF2C0() {}

// --- repacked from Worker 4 Wave 42 (0x103EEF50) ---
struct W42_A_103EEF50 {
    W42_A_103EEF50();
    virtual ~W42_A_103EEF50();
};
struct W42_C_103EEF50 : public W42_A_103EEF50 {
    char pad[0x2b4];
    FName m;
    W42_C_103EEF50();
    virtual ~W42_C_103EEF50();
};
W42_C_103EEF50::W42_C_103EEF50() {}

// --- repacked from Worker 4 Wave 44 (0x103EF090) ---
struct W44_B_103EF090 {
    char pad[0x264];
    W44_B_103EF090(const W44_B_103EF090& o);
    virtual ~W44_B_103EF090();
};
struct W44_D_103EF090 : public W44_B_103EF090 {
    int x, y;
    W44_D_103EF090(const W44_D_103EF090& o);
    virtual ~W44_D_103EF090();
};
W44_D_103EF090::W44_D_103EF090(const W44_D_103EF090& o) : W44_B_103EF090(o), x(o.x), y(o.y) {}
