// --- repacked from Worker 4 UObject copy-ctor batch (0x103FF1C0) ---
#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    unsigned char _u[0x24];
    UObject(const UObject& Other);
    virtual ~UObject();
};
struct FV3_103FF1C0 { int a, b, c; };
class Obj_103FF1C0 : public UObject {
public:
    int f_28, f_2c, f_30, f_34, f_38, f_3c, f_40, f_44, f_48, f_4c;
    FV3_103FF1C0 f_50;
    int f_5c, f_60;
    FV3_103FF1C0 f_64;
    int f_70, f_74, f_78, f_7c, f_80, f_84, f_88, f_8c;
    unsigned int bf_0 : 1, bf_1 : 1, bf_2 : 1, bf_3 : 1, bf_4 : 1, bf_5 : 1, bf_6 : 1, bf_7 : 1;
    int f_94, f_98;
    Obj_103FF1C0(const Obj_103FF1C0& Other);
};
Obj_103FF1C0::Obj_103FF1C0(const Obj_103FF1C0& O)
    : UObject(O) {
    f_28 = O.f_28; f_2c = O.f_2c; f_30 = O.f_30; f_34 = O.f_34; f_38 = O.f_38;
    f_3c = O.f_3c; f_40 = O.f_40; f_44 = O.f_44; f_48 = O.f_48; f_4c = O.f_4c;
    f_50 = O.f_50;
    f_5c = O.f_5c; f_60 = O.f_60;
    f_64 = O.f_64;
    f_70 = O.f_70; f_74 = O.f_74; f_78 = O.f_78; f_7c = O.f_7c;
    f_80 = O.f_80; f_84 = O.f_84; f_88 = O.f_88; f_8c = O.f_8c;
    bf_0 = O.bf_0; bf_1 = O.bf_1; bf_2 = O.bf_2; bf_3 = O.bf_3;
    bf_4 = O.bf_4; bf_5 = O.bf_5; bf_6 = O.bf_6; bf_7 = O.bf_7;
    f_94 = O.f_94; f_98 = O.f_98;
}
#pragma pack(pop)

// --- repacked from Worker 4 derived UObject copy-ctor batch (0x10400000) ---
#pragma pack(push, 4)
class Mid_10400000 : public UObject {
public:
    int f_28, f_2c, f_30, f_34, f_38;
    Mid_10400000(const Mid_10400000& O) : UObject(O) {
        f_28 = O.f_28; f_2c = O.f_2c; f_30 = O.f_30; f_34 = O.f_34; f_38 = O.f_38;
    }
    virtual ~Mid_10400000();
};
class Obj_10400000 : public Mid_10400000 {
public:
    int f_3c, f_40, f_44, f_48;
    unsigned int bf0:1, bf1:1, bf2:1, bf3:1;
    Obj_10400000(const Obj_10400000& O);
};
Obj_10400000::Obj_10400000(const Obj_10400000& O)
    : Mid_10400000(O) {
    f_3c = O.f_3c; f_40 = O.f_40; f_44 = O.f_44; f_48 = O.f_48;
    bf0 = O.bf0; bf1 = O.bf1; bf2 = O.bf2; bf3 = O.bf3;
}
#pragma pack(pop)


// --- repacked from text_103FF1C0.obj (0x103FF5E0) ---
#pragma pack(push, 4)
class __declspec(dllimport) W10_USub_FF5E0 {
public:
    unsigned char pad[0x24];
    W10_USub_FF5E0(const W10_USub_FF5E0& O);
    virtual ~W10_USub_FF5E0();
};
class __declspec(novtable) W10_V2_FF5E0 {
public:
    virtual void vfn_ff5e0() = 0;
};
struct W10_E16_FF5E0 {
    unsigned char d[16];
    W10_E16_FF5E0(const W10_E16_FF5E0& O);
    ~W10_E16_FF5E0();
};
struct __declspec(dllimport) W10_FStrNoInit_FF5E0 {
    unsigned char d[12];
    W10_FStrNoInit_FF5E0(const W10_FStrNoInit_FF5E0& O);
    ~W10_FStrNoInit_FF5E0();
};
struct W10_B255_FF5E0 { unsigned char d[0xff]; };
class W10_Der_FF5E0 : public W10_USub_FF5E0, public W10_V2_FF5E0 {
public:
    W10_E16_FF5E0 a_2c[0x28];
    W10_FStrNoInit_FF5E0 a_2ac[0xff];
    int f_ea0; int f_ea4; int f_ea8; int f_eac;
    W10_B255_FF5E0 b_eb0;
    int f_fb0;
    virtual ~W10_Der_FF5E0() {}
    virtual void vfn_ff5e0() {}
};
W10_Der_FF5E0* mk_FF5E0(const W10_Der_FF5E0& O) { return new W10_Der_FF5E0(O); }
#pragma pack(pop)

// --- repacked from Worker 4 Wave 14 (0x103FF7A0) ---
struct __declspec(dllimport) W14_103FF7A0_UO {
    unsigned char _pad[0x24];
    W14_103FF7A0_UO(const W14_103FF7A0_UO&);
    virtual ~W14_103FF7A0_UO();
};
struct W14_103FF7A0_M : public W14_103FF7A0_UO { W14_103FF7A0_M(const W14_103FF7A0_M& o) : W14_103FF7A0_UO(o) {} virtual ~W14_103FF7A0_M(); };
struct W14_103FF7A0_O : public W14_103FF7A0_M {
    unsigned int b0:1, b1:1, b2:1;
    int a, b;
    W14_103FF7A0_O(const W14_103FF7A0_O& o) : W14_103FF7A0_M(o), b0(o.b0), b1(o.b1), b2(o.b2), a(o.a), b(o.b) {}
    virtual ~W14_103FF7A0_O();
};
W14_103FF7A0_O w14_use_103FF7A0(const W14_103FF7A0_O& o) { return W14_103FF7A0_O(o); }
// --- repacked from Worker 4 Wave 18 (0x103FF920) ---
enum W18_ENoInit_FF920 { W18_E_NoInit_FF920 = 0 };
struct __declspec(dllimport) W18_FArray_FF920 {
    void* Data; int ArrayNum; int ArrayMax;
    W18_FArray_FF920(W18_ENoInit_FF920);
    ~W18_FArray_FF920();
};
struct W18_FWrap_FF920 {
    W18_FArray_FF920 a;
    W18_FWrap_FF920() : a(W18_E_NoInit_FF920) {}
    ~W18_FWrap_FF920();
};
struct __declspec(dllimport) W18_UO_FF920 {
    unsigned char _u[0x24];
    W18_UO_FF920();
    virtual ~W18_UO_FF920();
};
struct W18_FF920_M : public W18_UO_FF920 {
    unsigned char _m[0x0c];
    W18_FF920_M() : W18_UO_FF920() {}
    virtual ~W18_FF920_M();
};
struct W18_FF920_O : public W18_FF920_M {
    W18_FWrap_FF920 w;
    __declspec(dllexport) W18_FF920_O();
    virtual ~W18_FF920_O();
};
W18_FF920_O::W18_FF920_O() {}
// --- repacked from Worker 4 Wave 19 (0x103FF870, 0x103FF550) ---
struct __declspec(dllimport) W19_UO_FF {
    unsigned char _u[0x24];
    W19_UO_FF();
    W19_UO_FF(const W19_UO_FF&);
    virtual ~W19_UO_FF();
};
struct W19_SubC_FF870 { unsigned int d[3]; W19_SubC_FF870(const W19_SubC_FF870&); ~W19_SubC_FF870(); };
struct W19_WrapC_FF870 { W19_SubC_FF870 s; W19_WrapC_FF870(const W19_WrapC_FF870& o) : s(o.s) {} ~W19_WrapC_FF870(); };
struct W19_M_FF870 : public W19_UO_FF {
    W19_M_FF870(const W19_M_FF870& o) : W19_UO_FF(o) {}
    virtual ~W19_M_FF870();
};
struct W19_O_FF870 : public W19_M_FF870 {
    int a, b, c;
    W19_WrapC_FF870 w;
    __declspec(dllexport) W19_O_FF870(const W19_O_FF870& o);
    virtual ~W19_O_FF870();
};
W19_O_FF870::W19_O_FF870(const W19_O_FF870& o) : W19_M_FF870(o), a(o.a), b(o.b), c(o.c), w(o.w) {}

struct __declspec(dllimport) W19_FA_FF550 { void* Data; int ArrayNum; int ArrayMax; W19_FA_FF550(); ~W19_FA_FF550(); };
struct W19_FW_FF550 { W19_FA_FF550 a; W19_FW_FF550() : a() {} ~W19_FW_FF550(); };
struct W19_M_FF550 : public W19_UO_FF { unsigned char _m[4]; W19_M_FF550() : W19_UO_FF() {} virtual ~W19_M_FF550(); };
struct W19_O_FF550 : public W19_M_FF550 { W19_FW_FF550 w; __declspec(dllexport) W19_O_FF550(); virtual ~W19_O_FF550(); };
W19_O_FF550::W19_O_FF550() {}
// --- repacked from Worker 4 Wave 20 (0x103FFA70, 0x103FFAF0) ---
struct __declspec(dllimport) W20_FS_FF { unsigned int d[3]; W20_FS_FF(); ~W20_FS_FF(); };
struct W20_O_FFA70 {
    W19_FW_FF550 a; int pad; W20_FS_FF s;
    __declspec(dllexport) W20_O_FFA70();
};
W20_O_FFA70::W20_O_FFA70() {}

struct W20_O_FFAF0 {
    W20_FS_FF s; int pad; W19_FW_FF550 a;
    __declspec(dllexport) W20_O_FFAF0();
};
W20_O_FFAF0::W20_O_FFAF0() {}
// --- repacked from Worker 4 Wave 25 (0x103FFA10, 0x103FFB70, 0x103FFBD0, 0x103FFC30, 0x103FFC90) ---
struct W25_O_FFA10 { W19_FW_FF550 a; __declspec(dllexport) W25_O_FFA10(); };
W25_O_FFA10::W25_O_FFA10() {}
struct W25_O_FFB70 { W19_FW_FF550 a; __declspec(dllexport) W25_O_FFB70(); };
W25_O_FFB70::W25_O_FFB70() {}
struct W25_O_FFBD0 { W19_FW_FF550 a; __declspec(dllexport) W25_O_FFBD0(); };
W25_O_FFBD0::W25_O_FFBD0() {}
struct W25_O_FFC30 { W19_FW_FF550 a; __declspec(dllexport) W25_O_FFC30(); };
W25_O_FFC30::W25_O_FFC30() {}

