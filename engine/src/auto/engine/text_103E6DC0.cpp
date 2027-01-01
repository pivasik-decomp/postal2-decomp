/* 27 functions from 0x103E6DC0 to 0x103E7CB0, found by Ghidra. */

// --- repacked from cc1_72f0_b.cpp (0x103E6DC0) ---
struct Base {
    int f00;
    int f04;
    int f08;
    Base(const Base& other);
    ~Base();
};

struct Derived : public Base {
    int f0c;
    Derived(const Derived& other);
};

Derived::Derived(const Derived& other)
    : Base(other)
{
    f0c = other.f0c;
}
// --- Worker 4 Wave 6 shared helper types ---
struct W6_FV3 { int a, b, c; };
struct W6_FBlk8 { int a, b; };
struct W6_FBlk16 { int a, b, c, d; };

// --- repacked from Worker 4 Wave 6 (0x103E78F0) ---
class Base_103E98A0_103E78F0 { public: unsigned char _b[0x3a8]; Base_103E98A0_103E78F0(const Base_103E98A0_103E78F0&); virtual ~Base_103E98A0_103E78F0(); };
class Obj_103E78F0 : public Base_103E98A0_103E78F0 {
public:
    unsigned bf_3ac_0 : 1;
    unsigned bf_3ac_1 : 1;
    int i_3b0;
    int i_3b4;
    virtual ~Obj_103E78F0();
};
Obj_103E78F0* mk_Obj_103E78F0(const Obj_103E78F0& O) { return new Obj_103E78F0(O); }

// --- repacked from Worker 4 Wave 8 (0x103E7B50) ---
class W8_E7B50_Base { public: unsigned char _b[0x264]; W8_E7B50_Base(const W8_E7B50_Base&); virtual ~W8_E7B50_Base(); };
class W8_E7B50_Mid : public W8_E7B50_Base { public: virtual ~W8_E7B50_Mid(); };
class Obj_103E7B50 : public W8_E7B50_Mid {
public:
    int i0;
    unsigned int bf0:1, bf1:1;
    int i1;
    virtual ~Obj_103E7B50();
};
Obj_103E7B50* w8_emit_103E7B50(const Obj_103E7B50& o) { return new Obj_103E7B50(o); }
// --- repacked from Worker 4 Wave 20 (0x103E6F70, 0x103E71B0) ---
struct __declspec(dllimport) W20_FA_E6DC0 { void* Data; int ArrayNum; int ArrayMax; W20_FA_E6DC0(); ~W20_FA_E6DC0(); };
struct W20_FW_E6DC0 { W20_FA_E6DC0 a; W20_FW_E6DC0() : a() {} ~W20_FW_E6DC0(); };
struct W20_O_E6F70 {
    W20_FW_E6DC0 a; int f0c, f10;
    void Init();
    __declspec(dllexport) W20_O_E6F70();
    ~W20_O_E6F70();
};
W20_O_E6F70::W20_O_E6F70() { f0c = 0; f10 = 8; Init(); }

struct W20_O_E71B0 {
    W20_FW_E6DC0 a; int f0c, f10;
    void Init();
    __declspec(dllexport) W20_O_E71B0();
    ~W20_O_E71B0();
};
W20_O_E71B0::W20_O_E71B0() { f0c = 0; f10 = 8; Init(); }

// --- repacked from Worker 4 Wave 30 (0x103E79C0) ---
struct W30_Base_103E79C0 { W30_Base_103E79C0(); virtual ~W30_Base_103E79C0(); };
struct __declspec(dllexport) W30_Deriv_103E79C0 : public W30_Base_103E79C0 { W30_Deriv_103E79C0(); virtual ~W30_Deriv_103E79C0(); };
W30_Deriv_103E79C0::W30_Deriv_103E79C0() {}

// --- repacked from Worker 4 Wave 36 (0x103E7AD0) ---
struct W36_A_103E7AD0 { W36_A_103E7AD0(); virtual ~W36_A_103E7AD0(); };
struct W36_B_103E7AD0 : public W36_A_103E7AD0 { W36_B_103E7AD0() {} virtual ~W36_B_103E7AD0(); };
struct __declspec(dllexport) W36_C_103E7AD0 : public W36_B_103E7AD0 { W36_C_103E7AD0(); virtual ~W36_C_103E7AD0(); };
W36_C_103E7AD0::W36_C_103E7AD0() {}

// --- repacked from Worker 4 Wave 36 (0x103E7C30) ---
struct W36_A_103E7C30 { W36_A_103E7C30(); virtual ~W36_A_103E7C30(); };
struct W36_B_103E7C30 : public W36_A_103E7C30 { W36_B_103E7C30() {} virtual ~W36_B_103E7C30(); };
struct __declspec(dllexport) W36_C_103E7C30 : public W36_B_103E7C30 { W36_C_103E7C30(); virtual ~W36_C_103E7C30(); };
W36_C_103E7C30::W36_C_103E7C30() {}

// --- repacked from Worker 4 Wave 43 (0x103E6E50) ---
struct W43_B_103E6E50 {
    int a, b, c, d;
    W43_B_103E6E50(const W43_B_103E6E50& o);
    ~W43_B_103E6E50();
};
struct W43_D_103E6E50 : public W43_B_103E6E50 {
    int e;
    void Init();
    W43_D_103E6E50(const W43_D_103E6E50& o);
};
W43_D_103E6E50::W43_D_103E6E50(const W43_D_103E6E50& o) : W43_B_103E6E50(o) {
    d = 0;
    e = o.e;
    Init();
}

// --- repacked from Worker 4 Wave 43 (0x103E6EE0) ---
struct W43_B_103E6EE0 {
    int a, b, c, d;
    W43_B_103E6EE0(const W43_B_103E6EE0& o);
    ~W43_B_103E6EE0();
};
struct W43_D_103E6EE0 : public W43_B_103E6EE0 {
    int e;
    void Init();
    W43_D_103E6EE0(const W43_D_103E6EE0& o);
};
W43_D_103E6EE0::W43_D_103E6EE0(const W43_D_103E6EE0& o) : W43_B_103E6EE0(o) {
    d = 0;
    e = o.e;
    Init();
}

// --- repacked from Worker 4 Wave 43 (0x103E7000) ---
struct W43_B_103E7000 {
    int a, b, c, d;
    W43_B_103E7000(const W43_B_103E7000& o);
    ~W43_B_103E7000();
};
struct W43_D_103E7000 : public W43_B_103E7000 {
    int e;
    void Init();
    W43_D_103E7000(const W43_D_103E7000& o);
};
W43_D_103E7000::W43_D_103E7000(const W43_D_103E7000& o) : W43_B_103E7000(o) {
    d = 0;
    e = o.e;
    Init();
}

// --- repacked from Worker 4 Wave 43 (0x103E7090) ---
struct W43_B_103E7090 {
    int a, b, c, d;
    W43_B_103E7090(const W43_B_103E7090& o);
    ~W43_B_103E7090();
};
struct W43_D_103E7090 : public W43_B_103E7090 {
    int e;
    void Init();
    W43_D_103E7090(const W43_D_103E7090& o);
};
W43_D_103E7090::W43_D_103E7090(const W43_D_103E7090& o) : W43_B_103E7090(o) {
    d = 0;
    e = o.e;
    Init();
}

// --- repacked from Worker 4 Wave 43 (0x103E7120) ---
struct W43_B_103E7120 {
    int a, b, c, d;
    W43_B_103E7120(const W43_B_103E7120& o);
    ~W43_B_103E7120();
};
struct W43_D_103E7120 : public W43_B_103E7120 {
    int e;
    void Init();
    W43_D_103E7120(const W43_D_103E7120& o);
};
W43_D_103E7120::W43_D_103E7120(const W43_D_103E7120& o) : W43_B_103E7120(o) {
    d = 0;
    e = o.e;
    Init();
}

struct __declspec(dllimport) FArray { void* Data; int ArrayNum; int ArrayMax; FArray(int InNum, int ElementSize); ~FArray(); };

// --- repacked from Worker 4 Wave 44 (0x103E6DC0) ---
struct W44_WA_103E6DC0 : public FArray {
    W44_WA_103E6DC0(int n) : FArray(n, 12) {}
};
struct W44_B_103E6DC0 {
    int a, b;
    W44_B_103E6DC0() : a(0), b(0) {}
    virtual void f();
};
struct W44_V_103E6DC0 : public W44_WA_103E6DC0, public W44_B_103E6DC0 {
    W44_V_103E6DC0(int n);
    virtual void f();
};
W44_V_103E6DC0::W44_V_103E6DC0(int n) : W44_WA_103E6DC0(n) {}
