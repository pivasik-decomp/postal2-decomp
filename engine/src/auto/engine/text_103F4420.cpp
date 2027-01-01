/* 11 functions from 0x103F4420 to 0x103F5040, found by Ghidra. */
// --- Worker 4 Wave 6 shared helper types ---
struct W6_FV3 { int a, b, c; };
struct W6_FBlk8 { int a, b; };
struct W6_FBlk16 { int a, b, c, d; };

// --- repacked from Worker 4 Wave 6 (0x103F45A0) ---
class Base_103F16A0_103F45A0 { public: unsigned char _b[0x288]; Base_103F16A0_103F45A0(const Base_103F16A0_103F45A0&); virtual ~Base_103F16A0_103F45A0(); };
class Obj_103F45A0 : public Base_103F16A0_103F45A0 {
public:
    int i_28c;
    unsigned bf_290_0 : 1;
    int i_294;
    int i_298;
    unsigned char u8_29c;
    unsigned char u8_29d;
    virtual ~Obj_103F45A0();
};
Obj_103F45A0* mk_Obj_103F45A0(const Obj_103F45A0& O) { return new Obj_103F45A0(O); }

// --- repacked from Worker 4 Wave 9 (0x103F4DF0) ---
struct __declspec(dllimport) FStringNoInit { unsigned int _d[3]; FStringNoInit(const FStringNoInit&); ~FStringNoInit(); };
struct W9_F4DF0_F12 { unsigned int a, b, c; };
class W9_F4DF0_B { public: unsigned char _b[0x2b4]; W9_F4DF0_B(const W9_F4DF0_B&); virtual ~W9_F4DF0_B(); };
class W9_F4DF0_M : public W9_F4DF0_B { public: virtual ~W9_F4DF0_M(); };
class Obj_103F4DF0 : public W9_F4DF0_M {
public:
    FStringNoInit s2b8;
    int i2c4;
    unsigned int bf0:1, bf1:1, bf2:1, bf3:1, bf4:1, bf5:1;
    W9_F4DF0_F12 v2cc;
    int i2d8, i2dc, i2e0;
    virtual ~Obj_103F4DF0();
};
Obj_103F4DF0* w9_emit_103F4DF0(const Obj_103F4DF0& o) { return new Obj_103F4DF0(o); }


// --- repacked from text_103F4420.obj (0x103F4DF0) ---
struct W10_FVec_F4DF0 { float X, Y, Z; };
struct __declspec(dllimport) W10_FStr_F4DF0 {
    char pad[12];
    W10_FStr_F4DF0(const W10_FStr_F4DF0& O);
    ~W10_FStr_F4DF0();
};
class W10_Base_F4DF0 {
public:
    char pad[0x2b4];
    W10_Base_F4DF0(const W10_Base_F4DF0& O);
    virtual ~W10_Base_F4DF0();
};
class W10_Mid_F4DF0 : public W10_Base_F4DF0 {
public:
    W10_Mid_F4DF0(const W10_Mid_F4DF0& O) : W10_Base_F4DF0(O) {}
    virtual ~W10_Mid_F4DF0() {}
};
class W10_Der_F4DF0 : public W10_Mid_F4DF0 {
public:
    W10_FStr_F4DF0 s_2b8;
    int f_2c4;
    unsigned int b0 : 1; unsigned int b1 : 1; unsigned int b2 : 1;
    unsigned int b3 : 1; unsigned int b4 : 1; unsigned int b5 : 1;
    W10_FVec_F4DF0 v_2cc;
    int f_2d8; int f_2dc; int f_2e0;
    W10_Der_F4DF0(const W10_Der_F4DF0& O);
    virtual ~W10_Der_F4DF0() {}
};
W10_Der_F4DF0::W10_Der_F4DF0(const W10_Der_F4DF0& O) : W10_Mid_F4DF0(O), s_2b8(O.s_2b8) {
    f_2c4 = O.f_2c4;
    b0 = O.b0; b1 = O.b1; b2 = O.b2; b3 = O.b3; b4 = O.b4; b5 = O.b5;
    v_2cc = O.v_2cc;
    f_2d8 = O.f_2d8; f_2dc = O.f_2dc; f_2e0 = O.f_2e0;
}



// --- repacked from text_103F4420.obj (0x103F4710) ---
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
class TArray_103F4710 : public FArray {
public:
    TArray_103F4710(const TArray_103F4710& Other)
        : FArray(Other.ArrayNum, sizeof(T))
    {
        for (int i = 0; i < ArrayNum; i++) {
            ((T*)Data)[i] = ((const T*)Other.Data)[i];
        }
    }
    ~TArray_103F4710();
};
struct WArrI_103F4710 : public TArray_103F4710<int> { WArrI_103F4710(const WArrI_103F4710& o) : TArray_103F4710<int>(o) {} ~WArrI_103F4710(); };
struct WArrF_103F4710 : public TArray_103F4710<float> { WArrF_103F4710(const WArrF_103F4710& o) : TArray_103F4710<float>(o) {} ~WArrF_103F4710(); };

struct Base268_103F4710 {
    unsigned char pad[0x264];
    Base268_103F4710(const Base268_103F4710& o);
    virtual ~Base268_103F4710();
};

#define DEF_W(N) \
struct S_##N { unsigned char d[12]; S_##N(const S_##N&); ~S_##N(); }; \
struct W_##N { S_##N inner; W_##N(const W_##N& o) : inner(o.inner) {} ~W_##N(); };

DEF_W(103DC8C0)
DEF_W(103E2000)
DEF_W(103DFF70)
DEF_W(103DD700)
DEF_W(103E3E60)
DEF_W(103DF940)
DEF_W(103DF250)

struct Child_103F4710 : public Base268_103F4710 {
    W_103DC8C0 f268;
    W_103E2000 f274;
    W_103E2000 f280;
    W_103DFF70 f28c;
    W_103DFF70 f298;
    W_103DD700 f2a4;
    WArrI_103F4710 f2b0;
    W_103E3E60 f2bc;
    WArrF_103F4710 f2c8;
    W_103E2000 f2d4;
    W_103DFF70 f2e0;
    W_103E2000 f2ec;
    int f2f8, f2fc, f300, f304, f308;
    W_103DF940 f30c;
    int f318;
    W_103DF250 f31c;

    Child_103F4710(const Child_103F4710& o);
    virtual ~Child_103F4710();
};

Child_103F4710::Child_103F4710(const Child_103F4710& o)
    : Base268_103F4710(o),
      f268(o.f268),
      f274(o.f274),
      f280(o.f280),
      f28c(o.f28c),
      f298(o.f298),
      f2a4(o.f2a4),
      f2b0(o.f2b0),
      f2bc(o.f2bc),
      f2c8(o.f2c8),
      f2d4(o.f2d4),
      f2e0(o.f2e0),
      f2ec(o.f2ec),
      f2f8(o.f2f8), f2fc(o.f2fc), f300(o.f300), f304(o.f304), f308(o.f308),
      f30c(o.f30c),
      f318(o.f318),
      f31c(o.f31c)
{
}

// --- repacked from Worker 4 Wave 32 (0x103F4490) ---
struct W32_Base_103F4490 { W32_Base_103F4490(); virtual ~W32_Base_103F4490(); };
struct __declspec(dllexport) W32_Deriv_103F4490 : public W32_Base_103F4490 { W32_Deriv_103F4490(); virtual ~W32_Deriv_103F4490(); };
W32_Deriv_103F4490::W32_Deriv_103F4490() {}

// --- repacked from Worker 4 Wave 34 (0x103F4420) ---
struct W34_VBase_103F4420 { W34_VBase_103F4420(const W34_VBase_103F4420&); virtual ~W34_VBase_103F4420(); };
struct __declspec(dllexport) W34_VDeriv_103F4420 : public W34_VBase_103F4420 { W34_VDeriv_103F4420(const W34_VDeriv_103F4420& o) : W34_VBase_103F4420(o) {} virtual ~W34_VDeriv_103F4420(); };

// --- repacked from Worker 4 Wave 45 (0x103F4500) ---
struct W45_B_103F4500 {
    char pad[0x264];
    W45_B_103F4500(const W45_B_103F4500& o);
    virtual ~W45_B_103F4500();
};
struct W45_D_103F4500 : public W45_B_103F4500 {
    int x, y, z;
    W45_D_103F4500(const W45_D_103F4500& o);
    virtual ~W45_D_103F4500();
};
W45_D_103F4500::W45_D_103F4500(const W45_D_103F4500& o) : W45_B_103F4500(o), x(o.x), y(o.y), z(o.z) {}
