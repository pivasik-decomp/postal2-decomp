/* text_103F5040.cpp */
// --- repacked from Worker 4 Wave 7 (0x103F5730) ---
struct W7_FBlk16 { int a, b, c, d; };
struct W7_FBlk_30 { int d[0x30]; };
class W7_Base_103F0380 { public: unsigned char _b[0x474]; W7_Base_103F0380(const W7_Base_103F0380&); virtual ~W7_Base_103F0380(); };
class Obj_103F5730 : public W7_Base_103F0380 {
public:
    W7_FBlk16 b0, b1, b2, b3, b4, b5, b6, b7;
    W7_FBlk_30 blk;
    int i_5b8;
    unsigned bf_5bc_0 : 1;
    unsigned bf_5bc_1 : 1;
    virtual ~Obj_103F5730();
};
Obj_103F5730* w7_mk_103F5730(const Obj_103F5730& O) { return new Obj_103F5730(O); }

// --- repacked from Worker 4 Wave 9 (0x103F54C0) ---
struct __declspec(dllimport) FStringNoInit { unsigned int _d[3]; FStringNoInit(); FStringNoInit(const FStringNoInit&); ~FStringNoInit(); };
class W9_F54C0_B { public: unsigned char _b[0x264]; W9_F54C0_B(const W9_F54C0_B&); virtual ~W9_F54C0_B(); };
class W9_F54C0_M : public W9_F54C0_B { public: virtual ~W9_F54C0_M(); };
class Obj_103F54C0 : public W9_F54C0_M {
public:
    unsigned char b268;
    FStringNoInit s26c;
    unsigned int bf0:1, bf1:1;
    int i27c, i280, i284, i288, i28c, i290, i294;
    unsigned int bfb0:1, bfb1:1;
    virtual ~Obj_103F54C0();
};
Obj_103F54C0* w9_emit_103F54C0(const Obj_103F54C0& o) { return new Obj_103F54C0(o); }


// --- repacked from text_103F5040.obj (0x103F54C0) ---
struct __declspec(dllimport) W10_FStr_F54C0 {
    char pad[12];
    W10_FStr_F54C0(const W10_FStr_F54C0& O);
    ~W10_FStr_F54C0();
};
class W10_Base_F54C0 {
public:
    char pad[0x264];
    W10_Base_F54C0(const W10_Base_F54C0& O);
    virtual ~W10_Base_F54C0();
};
class W10_Mid_F54C0 : public W10_Base_F54C0 {
public:
    W10_Mid_F54C0(const W10_Mid_F54C0& O) : W10_Base_F54C0(O) {}
    virtual ~W10_Mid_F54C0() {}
};
class W10_Der_F54C0 : public W10_Mid_F54C0 {
public:
    unsigned char c_268;
    unsigned char pad_269[3];
    W10_FStr_F54C0 s_26c;
    unsigned int b0 : 1; unsigned int b1 : 1;
    int f_27c; int f_280; int f_284; int f_288; int f_28c; int f_290; int f_294;
    unsigned int d0 : 1; unsigned int d1 : 1;
    W10_Der_F54C0(const W10_Der_F54C0& O);
    virtual ~W10_Der_F54C0() {}
};
W10_Der_F54C0::W10_Der_F54C0(const W10_Der_F54C0& O) : W10_Mid_F54C0(O), c_268(O.c_268), s_26c(O.s_26c) {
    b0 = O.b0; b1 = O.b1;
    f_27c = O.f_27c; f_280 = O.f_280; f_284 = O.f_284; f_288 = O.f_288;
    f_28c = O.f_28c; f_290 = O.f_290; f_294 = O.f_294;
    d0 = O.d0; d1 = O.d1;
}


// --- repacked from Worker 4 Wave 10 (0x103F5A40) ---
struct W10_103F5A40_B {
    unsigned char pad[0x2c0];
    W10_103F5A40_B(const W10_103F5A40_B&);
    virtual ~W10_103F5A40_B();
};
struct W10_103F5A40_S12 { unsigned int d[3]; W10_103F5A40_S12(const W10_103F5A40_S12&); ~W10_103F5A40_S12(); };
struct W10_103F5A40_W12 { W10_103F5A40_S12 s; ~W10_103F5A40_W12(); };
struct W10_103F5A40_O : public W10_103F5A40_B {
    int a, b, c;
    FStringNoInit s;
    int d;
    W10_103F5A40_W12 sub;
    W10_103F5A40_O(const W10_103F5A40_O& o)
        : W10_103F5A40_B(o), a(o.a), b(o.b), c(o.c), s(o.s), d(o.d), sub(o.sub) {}
    virtual ~W10_103F5A40_O();
};
W10_103F5A40_O w10_use_103F5A40(const W10_103F5A40_O& o) { return W10_103F5A40_O(o); }


// --- repacked from text_103F5040.obj (0x103F5040) ---
typedef unsigned long DWORD;
typedef unsigned short WORD;

class FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) FArray(int InNum, int InMax);
public:
    ~FArray();
};

template<class T>
class TArray_103F5040 : public FArray {
public:
    TArray_103F5040(const TArray_103F5040& Other)
        : FArray(Other.ArrayNum, sizeof(T))
    {
        for (int i = 0; i < ArrayNum; i++) {
            ((T*)Data)[i] = ((const T*)Other.Data)[i];
        }
    }
    ~TArray_103F5040();
};

struct S12_103F5040 { int d[3]; };
struct S16_103F5040 { int d[4]; };
struct Arr3C0_103F5040 { int d[0x3c0]; };

extern "C" void __fastcall func_103E7CB0(void* self, int dummy, const void* other);

struct Base268_103F5040 {
    unsigned char pad[0x264];
    Base268_103F5040(const Base268_103F5040& o);
    virtual ~Base268_103F5040();
};

struct Mid268_103F5040 : public Base268_103F5040 {
    Mid268_103F5040(const Mid268_103F5040& o) : Base268_103F5040(o) {}
    virtual ~Mid268_103F5040();
};

struct Sub_103DD420_103F5040 {
    unsigned char d[12];
    Sub_103DD420_103F5040(const Sub_103DD420_103F5040& o);
    ~Sub_103DD420_103F5040();
};
struct Sub_103DD4F0_103F5040 {
    unsigned char d[12];
    Sub_103DD4F0_103F5040(const Sub_103DD4F0_103F5040& o);
    ~Sub_103DD4F0_103F5040();
};
struct Sub_103DC9E0_103F5040 {
    unsigned char d[12];
    Sub_103DC9E0_103F5040(const Sub_103DC9E0_103F5040& o);
    ~Sub_103DC9E0_103F5040();
};
struct Sub_103E4080_103F5040 {
    unsigned char d[12];
    Sub_103E4080_103F5040(const Sub_103E4080_103F5040& o);
    ~Sub_103E4080_103F5040();
};
struct Sub_103E0210_103F5040 {
    unsigned char d[12];
    Sub_103E0210_103F5040(const Sub_103E0210_103F5040& o);
    ~Sub_103E0210_103F5040();
};
struct Sub_103DF4C0_103F5040 {
    unsigned char d[12];
    Sub_103DF4C0_103F5040(const Sub_103DF4C0_103F5040& o);
    ~Sub_103DF4C0_103F5040();
};
struct Sub_103E02F0_103F5040 {
    unsigned char d[12];
    Sub_103E02F0_103F5040(const Sub_103E02F0_103F5040& o);
    ~Sub_103E02F0_103F5040();
};
struct Sub_103E3F30_103F5040 {
    unsigned char d[12];
    Sub_103E3F30_103F5040(const Sub_103E3F30_103F5040& o);
    ~Sub_103E3F30_103F5040();
};
struct Sub_103E2000_103F5040 {
    unsigned char d[12];
    Sub_103E2000_103F5040(const Sub_103E2000_103F5040& o);
    ~Sub_103E2000_103F5040();
};

struct Child_103F5040 : public Mid268_103F5040 {
    int f268;
    int f26c;
    S12_103F5040 f270;
    Arr3C0_103F5040 f27c;
    Sub_103DD420_103F5040 f117c;
    DWORD b1188 : 1;
    int f118c;
    Sub_103DD4F0_103F5040 f1190;
    Sub_103DC9E0_103F5040 f119c;
    Sub_103E4080_103F5040 f11a8;
    int f11b4;
    int f11b8;
    int f11bc;
    int f11c0;
    int f11c4;
    Sub_103E0210_103F5040 f11c8;
    S16_103F5040 f11d4;
    S16_103F5040 f11e4;
    S16_103F5040 f11f4;
    S16_103F5040 f1204;
    S16_103F5040 f1214;
    S16_103F5040 f1224;
    Sub_103DF4C0_103F5040 f1234;
    int f1240;
    TArray_103F5040<int> f1244;
    TArray_103F5040<int> f1250;
    Sub_103E02F0_103F5040 f125c;
    Sub_103E3F30_103F5040 f1268;
    Sub_103E2000_103F5040 f1274;
    Sub_103E2000_103F5040 f1280;
    int f128c;
    TArray_103F5040<WORD> f1290;

    Child_103F5040(const Child_103F5040& o);
    virtual ~Child_103F5040();
};

Child_103F5040::Child_103F5040(const Child_103F5040& o)
        : Mid268_103F5040(o),
          f268(o.f268),
          f26c(o.f26c),
          f270(o.f270),
          f27c(o.f27c),
          f117c(o.f117c),
          b1188(o.b1188),
          f118c(o.f118c),
          f1190(o.f1190),
          f119c(o.f119c),
          f11a8(o.f11a8),
          f11b4(o.f11b4),
          f11b8(o.f11b8),
          f11bc(o.f11bc),
          f11c0(o.f11c0),
          f11c4(o.f11c4),
          f11c8(o.f11c8),
          f11d4(o.f11d4),
          f11e4(o.f11e4),
          f11f4(o.f11f4),
          f1204(o.f1204),
          f1214(o.f1214),
          f1224(o.f1224),
          f1234(o.f1234),
          f1240(o.f1240),
          f1244(o.f1244),
          f1250(o.f1250),
          f125c(o.f125c),
          f1268(o.f1268),
          f1274(o.f1274),
          f1280(o.f1280),
          f128c(o.f128c),
          f1290(o.f1290)
    {

    }

// --- repacked from Worker 4 Wave 32 (0x103F5650) ---
struct W32_Base_103F5650 { W32_Base_103F5650(); virtual ~W32_Base_103F5650(); };
struct __declspec(dllexport) W32_Deriv_103F5650 : public W32_Base_103F5650 { W32_Deriv_103F5650(); virtual ~W32_Deriv_103F5650(); };
W32_Deriv_103F5650::W32_Deriv_103F5650() {}

// --- repacked from Worker 4 Wave 32 (0x103F5940) ---
struct W32_Base_103F5940 { W32_Base_103F5940(); virtual ~W32_Base_103F5940(); };
struct __declspec(dllexport) W32_Deriv_103F5940 : public W32_Base_103F5940 { W32_Deriv_103F5940(); virtual ~W32_Deriv_103F5940(); };
W32_Deriv_103F5940::W32_Deriv_103F5940() {}

// --- repacked from Worker 4 Wave 34 (0x103F56C0) ---
struct W34_VBase_103F56C0 { W34_VBase_103F56C0(const W34_VBase_103F56C0&); virtual ~W34_VBase_103F56C0(); };
struct __declspec(dllexport) W34_VDeriv_103F56C0 : public W34_VBase_103F56C0 { W34_VDeriv_103F56C0(const W34_VDeriv_103F56C0& o) : W34_VBase_103F56C0(o) {} virtual ~W34_VDeriv_103F56C0(); };

// --- repacked from Worker 4 Wave 36 (0x103F5EF0) ---
struct W36_A_103F5EF0 { W36_A_103F5EF0(); virtual ~W36_A_103F5EF0(); };
struct W36_B_103F5EF0 : public W36_A_103F5EF0 { W36_B_103F5EF0() {} virtual ~W36_B_103F5EF0(); };
struct __declspec(dllexport) W36_C_103F5EF0 : public W36_B_103F5EF0 { W36_C_103F5EF0(); virtual ~W36_C_103F5EF0(); };
W36_C_103F5EF0::W36_C_103F5EF0() {}

// --- repacked from Worker 4 Wave 42 (0x103F5430) ---
struct W42_A_103F5430 {
    W42_A_103F5430();
    virtual ~W42_A_103F5430();
};
struct W42_B_103F5430 : public W42_A_103F5430 {
    W42_B_103F5430() {}
    virtual ~W42_B_103F5430();
};
struct W42_C_103F5430 : public W42_B_103F5430 {
    char pad[0x268];
    FStringNoInit m;
    W42_C_103F5430();
    virtual ~W42_C_103F5430();
};
W42_C_103F5430::W42_C_103F5430() {}
