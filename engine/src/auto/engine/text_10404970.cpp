/* 5 functions from 0x10404970 to 0x10405960, found by Ghidra. */
// --- Worker 4 Wave 6 shared helper types ---
struct W6_FV3 { int a, b, c; };
struct W6_FBlk8 { int a, b; };
struct W6_FBlk16 { int a, b, c, d; };

// --- repacked from Worker 4 Wave 6 (0x10404970) ---
class Base_103FD7D0_10404970 { public: unsigned char _b[0x4c]; Base_103FD7D0_10404970(const Base_103FD7D0_10404970&); virtual ~Base_103FD7D0_10404970(); };
class Obj_10404970 : public Base_103FD7D0_10404970 {
public:
    int i_50;
    int i_54;
    int i_58;
    W6_FV3 v_5c;
    int i_68;
    int i_6c;
    unsigned bf_70_0 : 1;
    unsigned bf_70_1 : 1;
    unsigned bf_70_2 : 1;
    int i_74;
    unsigned char u8_78;
    int i_7c;
    virtual ~Obj_10404970();
};
Obj_10404970* mk_Obj_10404970(const Obj_10404970& O) { return new Obj_10404970(O); }

// --- repacked from text_10404970.obj (0x104052C0) ---
typedef unsigned char BYTE_104052C0;

class FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) FArray(int InNum, int ElementSize);
public:
    __declspec(dllimport) ~FArray();
};

template<class T>
class TArray_104052C0 : public FArray {
public:
    TArray_104052C0(const TArray_104052C0& Other) : FArray(Other.ArrayNum, sizeof(T)) {
        for (int i = 0; i < ArrayNum; i++)
            ((T*)Data)[i] = ((T*)Other.Data)[i];
    }
    ~TArray_104052C0();
};

struct S16_104052C0 { int a, b, c, d; };
struct FVec_104052C0 { float x, y, z; };

struct Sub_103DCDD0 { int d[3]; Sub_103DCDD0(const Sub_103DCDD0& o); ~Sub_103DCDD0(); };
struct W_103DCDD0 {
    virtual ~W_103DCDD0();
    int f04, f08, f0c, f10, f14, f18, f1c;
    Sub_103DCDD0 f20;
    W_103DCDD0(const W_103DCDD0& o)
        : f04(o.f04), f08(o.f08), f0c(o.f0c), f10(o.f10), f14(o.f14), f18(o.f18), f1c(o.f1c),
          f20(o.f20) {}
};

struct Sub_103E10E0 { int d[3]; Sub_103E10E0(const Sub_103E10E0& o); ~Sub_103E10E0(); };
struct Sub_103E2460 { int d[3]; Sub_103E2460(const Sub_103E2460& o); ~Sub_103E2460(); };
struct Sub_103E0FB0 { int d[3]; Sub_103E0FB0(const Sub_103E0FB0& o); ~Sub_103E0FB0(); };
struct Sub_103E1360 { int d[3]; Sub_103E1360(const Sub_103E1360& o); ~Sub_103E1360(); };
struct Sub_103E1210 { int d[3]; Sub_103E1210(const Sub_103E1210& o); ~Sub_103E1210(); };
struct Sub_103E3470 { int d[3]; Sub_103E3470(const Sub_103E3470& o); ~Sub_103E3470(); };
struct Sub_103E4080 { int d[3]; Sub_103E4080(const Sub_103E4080& o); ~Sub_103E4080(); };
struct Sub_103E0D10 { int d[3]; Sub_103E0D10(const Sub_103E0D10& o); ~Sub_103E0D10(); };
struct Sub_103DB950 { int d[3]; Sub_103DB950(const Sub_103DB950& o); ~Sub_103DB950(); };
struct Sub_103DB770 { int d[3]; Sub_103DB770(const Sub_103DB770& o); ~Sub_103DB770(); };

struct Base78_104052C0 {
    virtual ~Base78_104052C0();
    char pad[0x74];
    Base78_104052C0(const Base78_104052C0& o);
};

struct Child_104052C0 : public Base78_104052C0 {
    W_103DCDD0 f78;
    Sub_103E10E0 fa4;
    Sub_103E2460 fb0;
    S16_104052C0 fbc, fcc, fdc;
    int fec, ff0;
    Sub_103E0FB0 ff4;
    Sub_103E1360 f100;
    Sub_103E1210 f10c;
    Sub_103E1210 f118;
    int f124, f128;
    Sub_103E3470 f12c;
    Sub_103E4080 f138;
    TArray_104052C0<float> f144;
    int f150, f154, f158, f15c, f160, f164, f168;
    Sub_103E4080 f16c;
    TArray_104052C0<float> f178;
    Sub_103E0D10 f184;
    int f190, f194, f198, f19c, f1a0;
    FVec_104052C0 f1a4, f1b0, f1bc, f1c8;
    S16_104052C0 f1d4, f1e4, f1f4;
    int f204, f208;
    S16_104052C0 f20c, f21c, f22c, f23c, f24c, f25c, f26c, f27c, f28c, f29c, f2ac, f2bc;
    TArray_104052C0<float> f2cc;
    Sub_103DB950 f2d8;
    Sub_103DB770 f2e4;
    int f2f0, f2f4;
    S16_104052C0 f2f8;
    FVec_104052C0 f308;
    BYTE_104052C0 f314;

    Child_104052C0(const Child_104052C0& o);
};

Child_104052C0::Child_104052C0(const Child_104052C0& o)
    : Base78_104052C0(o),
      f78(o.f78),
      fa4(o.fa4),
      fb0(o.fb0),
      fbc(o.fbc), fcc(o.fcc), fdc(o.fdc),
      fec(o.fec), ff0(o.ff0),
      ff4(o.ff4),
      f100(o.f100),
      f10c(o.f10c),
      f118(o.f118),
      f124(o.f124), f128(o.f128),
      f12c(o.f12c),
      f138(o.f138),
      f144(o.f144),
      f150(o.f150), f154(o.f154), f158(o.f158), f15c(o.f15c), f160(o.f160), f164(o.f164), f168(o.f168),
      f16c(o.f16c),
      f178(o.f178),
      f184(o.f184),
      f190(o.f190), f194(o.f194), f198(o.f198), f19c(o.f19c), f1a0(o.f1a0),
      f1a4(o.f1a4), f1b0(o.f1b0), f1bc(o.f1bc), f1c8(o.f1c8),
      f1d4(o.f1d4), f1e4(o.f1e4), f1f4(o.f1f4),
      f204(o.f204), f208(o.f208),
      f20c(o.f20c), f21c(o.f21c), f22c(o.f22c), f23c(o.f23c), f24c(o.f24c), f25c(o.f25c),
      f26c(o.f26c), f27c(o.f27c), f28c(o.f28c), f29c(o.f29c), f2ac(o.f2ac), f2bc(o.f2bc),
      f2cc(o.f2cc),
      f2d8(o.f2d8),
      f2e4(o.f2e4),
      f2f0(o.f2f0), f2f4(o.f2f4),
      f2f8(o.f2f8),
      f308(o.f308),
      f314(o.f314)
{
}


// --- repacked from text_10404970.obj (0x10404B10) ---


template<class T>
class TArray_10404B10 : public FArray {
public:
    TArray_10404B10(const TArray_10404B10& Other)
        : FArray(Other.ArrayNum, sizeof(T))
    {
        for (int i = 0; i < ArrayNum; i++) {
            ((T*)Data)[i] = ((const T*)Other.Data)[i];
        }
    }
    ~TArray_10404B10();
};

struct BaseF0_10404B10 {
    unsigned char pad[0xec];
    BaseF0_10404B10(const BaseF0_10404B10& o);
    virtual ~BaseF0_10404B10();
};

#define DEF_S(N, SZ) struct S_##N { unsigned char d[SZ]; S_##N(const S_##N&); ~S_##N(); };
DEF_S(103E4080, 12)
DEF_S(103DE200, 12)
DEF_S(103DE4B0, 12)
DEF_S(103E16A0, 12)
DEF_S(103E0BE0, 12)
DEF_S(103E65B0, 0x18)
DEF_S(103DDE70, 12)
DEF_S(103E38A0, 12)
DEF_S(103E17E0, 12)
DEF_S(103E1520, 12)
DEF_S(103E2460, 12)
DEF_S(103E1910, 12)

struct Elem2C_10404B10 {
    unsigned char d[0x2c];
    Elem2C_10404B10(const Elem2C_10404B10&);
    ~Elem2C_10404B10();
};

struct VBase_10404B10 {
    int f04, f08;
    VBase_10404B10(const VBase_10404B10& o) : f04(o.f04), f08(o.f08) {}
    virtual void vf();
};

#define DEF_V(NAME, SNAME) \
struct NAME : public SNAME, public VBase_10404B10 { \
    NAME(const NAME& o) : SNAME(o), VBase_10404B10(o) {} \
    virtual ~NAME(); \
};

DEF_V(V_F0, S_103E4080)
DEF_V(V_108, S_103DE200)
DEF_V(V_120, S_103DE4B0)
DEF_V(V_138, S_103E16A0)
DEF_V(V_150, S_103E0BE0)

struct Child_10404B10 : public BaseF0_10404B10 {
    V_F0 ff0;
    V_108 f108;
    V_120 f120;
    V_138 f138;
    V_150 f150;
    S_103E65B0 f168;
    S_103E65B0 f180;
    S_103DDE70 f198;
    int f1a4;
    S_103E38A0 f1a8;
    S_103E4080 f1b4;
    S_103E17E0 f1c0;
    S_103E1520 f1cc;
    int f1d8, f1dc;
    Elem2C_10404B10 f1e0[4];
    S_103E2460 f290;
    S_103E1910 f29c;
    TArray_10404B10<int> f2a8;
    TArray_10404B10<int> f2b4;
    S_103E2460 f2c0;
    virtual ~Child_10404B10();
};


Child_10404B10* mk_Child_10404B10(const Child_10404B10& o) { return new Child_10404B10(o); }

struct FVector { __declspec(dllimport) FVector(); float x, y, z; };

// --- repacked from Worker 4 Wave 46 (0x10404A70) ---
struct W46_A_10404A70 {
    W46_A_10404A70();
    virtual ~W46_A_10404A70();
};
struct W46_B_10404A70 : public W46_A_10404A70 {
    W46_B_10404A70() {}
    virtual ~W46_B_10404A70();
};
struct W46_C_10404A70 : public W46_B_10404A70 {
    W46_C_10404A70() {}
    virtual ~W46_C_10404A70();
};
struct W46_D_10404A70 : public W46_C_10404A70 {
    char pad[0x58];
    FVector m;
    W46_D_10404A70();
    virtual ~W46_D_10404A70();
};
W46_D_10404A70::W46_D_10404A70() {}
