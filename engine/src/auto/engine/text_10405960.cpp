// --- repacked from Worker 4 derived UObject copy-ctor batch (0x104060A0) ---
#pragma pack(push, 4)
class Base_10402A40 {
public:
    unsigned char _b[0x380];
    Base_10402A40(const Base_10402A40& O);
    virtual ~Base_10402A40();
};
struct FSub12_60A0 {
    unsigned char _d[12];
    FSub12_60A0(const FSub12_60A0& O);
    ~FSub12_60A0();
};
struct FWrap_60A0 {
    FSub12_60A0 inner;
    FWrap_60A0(const FWrap_60A0& O) : inner(O.inner) {}
    ~FWrap_60A0();
};
class Obj_104060A0 : public Base_10402A40 {
public:
    int f_384, f_388, f_38c, f_390, f_394, f_398;
    FWrap_60A0 s_39c;
    int f_3a8, f_3ac, f_3b0, f_3b4, f_3b8, f_3bc;
    Obj_104060A0(const Obj_104060A0& O);
};
Obj_104060A0::Obj_104060A0(const Obj_104060A0& O)
    : Base_10402A40(O),
      f_384(O.f_384), f_388(O.f_388), f_38c(O.f_38c), f_390(O.f_390), f_394(O.f_394), f_398(O.f_398),
      s_39c(O.s_39c) {
    f_3a8 = O.f_3a8; f_3ac = O.f_3ac; f_3b0 = O.f_3b0;
    f_3b4 = O.f_3b4; f_3b8 = O.f_3b8; f_3bc = O.f_3bc;
}
#pragma pack(pop)
// --- Worker 4 Wave 6 shared helper types ---
struct W6_FV3 { int a, b, c; };
struct W6_FBlk8 { int a, b; };
struct W6_FBlk16 { int a, b, c, d; };

// --- repacked from Worker 4 Wave 6 (0x104062A0) ---
class Base_10402A40_104062A0 { public: unsigned char _b[0x380]; Base_10402A40_104062A0(const Base_10402A40_104062A0&); virtual ~Base_10402A40_104062A0(); };
class Obj_104062A0 : public Base_10402A40_104062A0 {
public:
    unsigned char u8_384;
    W6_FV3 v_388;
    W6_FV3 v_394;
    virtual ~Obj_104062A0();
};
Obj_104062A0* mk_Obj_104062A0(const Obj_104062A0& O) { return new Obj_104062A0(O); }

// --- repacked from Worker 4 Wave 16 (0x10405C80) ---
class __declspec(dllimport) UObject {
    unsigned char _pad[0x24];
public:
    UObject(const UObject& o);
    virtual ~UObject();
};
struct W16_10405C80_F12 {
    unsigned int d[3];
    W16_10405C80_F12(const W16_10405C80_F12& o);
};
struct W16_10405C80_M : public UObject {
    int a;
    W16_10405C80_M(const W16_10405C80_M& o) : UObject(o), a(o.a) {}
    virtual ~W16_10405C80_M() {}
};
struct W16_10405C80_O : public W16_10405C80_M {
    W16_10405C80_F12 b;
    __declspec(dllexport) W16_10405C80_O(const W16_10405C80_O& o) : W16_10405C80_M(o), b(o.b) {}
};
// --- repacked from Worker 4 Wave 19 (0x10405D20, 0x10406860) ---
struct __declspec(dllimport) W19_UO_5960 { unsigned char _u[0x24]; W19_UO_5960(); virtual ~W19_UO_5960(); };
struct __declspec(dllimport) W19_FA_5960 { void* Data; int ArrayNum; int ArrayMax; W19_FA_5960(); ~W19_FA_5960(); };
struct W19_FW_5960 { W19_FA_5960 a; W19_FW_5960() : a() {} ~W19_FW_5960(); };
struct W19_M_5D20 : public W19_UO_5960 { unsigned char _m[4]; W19_M_5D20() : W19_UO_5960() {} virtual ~W19_M_5D20(); };
struct W19_O_5D20 : public W19_M_5D20 { W19_FW_5960 w; __declspec(dllexport) W19_O_5D20(); virtual ~W19_O_5D20(); };
W19_O_5D20::W19_O_5D20() {}

struct W19_Sub34_6860 { int x; W19_Sub34_6860(); ~W19_Sub34_6860(); };
struct W19_O_6860 : public W19_UO_5960 { W19_FW_5960 a; W19_Sub34_6860 s; __declspec(dllexport) W19_O_6860(); virtual ~W19_O_6860(); };
W19_O_6860::W19_O_6860() {}


// --- repacked from text_10405960.obj (0x10406400) ---
struct S16_10406400 { int d[4]; };
struct S24_10406400 { int d[6]; };





class __declspec(dllimport) FSphere {
    unsigned char pad[0x10];
public:
    FSphere(const FSphere&);
};
struct Mid_10406400 : public UObject {
    S24_10406400 f28;
    int f40;
    FSphere f44;
    Mid_10406400(const Mid_10406400& o)
        : UObject(o), f28(o.f28), f40(o.f40), f44(o.f44) {}
    virtual ~Mid_10406400();
};

#define DEF_S(N, SZ) struct S_##N { unsigned char d[SZ]; S_##N(const S_##N&); ~S_##N(); };
DEF_S(103E3C20, 12)
DEF_S(103DFE30, 12)
DEF_S(103E2000, 12)
DEF_S(103E3CF0, 12)
DEF_S(103F97B0, 0x1c)
DEF_S(103E3B50, 12)
DEF_S(103DFB50, 12)
DEF_S(103DFA60, 12)
DEF_S(103DFC20, 12)
DEF_S(103DB890, 12)
DEF_S(103E4080, 12)

struct W60_10406400 {
    S_103DFE30 f04;
    int f10, f14, f18;
    W60_10406400(const W60_10406400& o)
        : f04(o.f04), f10(o.f10), f14(o.f14), f18(o.f18) {}
    virtual ~W60_10406400();
};

struct WBase_10406400 {
    S_103E2000 f04;
    int f10, f14, f18;
    WBase_10406400(const WBase_10406400& o)
        : f04(o.f04), f10(o.f10), f14(o.f14), f18(o.f18) {}
    virtual ~WBase_10406400();
};

struct WSub_10406400 : public WBase_10406400 {
    WSub_10406400(const WSub_10406400& o) : WBase_10406400(o) {}
    virtual ~WSub_10406400();
};

struct VBase_10406400 {
    int f04, f08;
    VBase_10406400(const VBase_10406400& o) : f04(o.f04), f08(o.f08) {}
    virtual void vf();
};

struct V_130_10406400 : public S_103DFC20, public VBase_10406400 {
    V_130_10406400(const V_130_10406400& o) : S_103DFC20(o), VBase_10406400(o) {}
    virtual ~V_130_10406400();
};

struct Child_10406400 : public Mid_10406400 {
    S_103E3C20 f54;
    W60_10406400 f60;
    WSub_10406400 f7c;
    WSub_10406400 f98;
    S_103E3CF0 fb4;
    S_103F97B0 fc0;
    S_103F97B0 fdc;
    S_103E3B50 ff8;
    S_103DFB50 f104;
    S_103DFA60 f110;
    int f11c, f120, f124, f128, f12c;
    V_130_10406400 f130;
    int f148, f14c, f150, f154, f158;
    S_103DB890 f15c;
    S_103E4080 f168;

    Child_10406400(const Child_10406400& o);
    virtual ~Child_10406400();
};

Child_10406400::Child_10406400(const Child_10406400& o)
    : Mid_10406400(o),
      f54(o.f54),
      f60(o.f60),
      f7c(o.f7c),
      f98(o.f98),
      fb4(o.fb4),
      fc0(o.fc0),
      fdc(o.fdc),
      ff8(o.ff8),
      f104(o.f104),
      f110(o.f110),
      f11c(o.f11c), f120(o.f120), f124(o.f124), f128(o.f128), f12c(o.f12c),
      f130(o.f130),
      f148(o.f148), f14c(o.f14c), f150(o.f150), f154(o.f154), f158(o.f158),
      f15c(o.f15c),
      f168(o.f168)
{
}

// --- repacked from Worker 5 Wave 22 (0x10405DB0) ---
class __declspec(dllimport) FString { unsigned char d[0x0c]; public: FString(const FString&); ~FString(); };
struct S_103E6450 { unsigned char d[0x14]; S_103E6450(const S_103E6450&); virtual ~S_103E6450(); };
struct W_28 : public S_103E6450 {
    int f18;
    W_28(const W_28& o) : S_103E6450(o), f18(o.f18) {}
    virtual ~W_28();
};
struct Child_10405DB0 : public UObject {
    W_28 f28;
    int f44;
    FString f48;
    int f54, f58, f5c, f60;
    Child_10405DB0(const Child_10405DB0& o);
    virtual ~Child_10405DB0();
};
Child_10405DB0::Child_10405DB0(const Child_10405DB0& o)
    : UObject(o), f28(o.f28), f44(o.f44), f48(o.f48), f54(o.f54), f58(o.f58), f5c(o.f5c), f60(o.f60) {}
