/* 19 functions from 0x1041AD20 to 0x1041BBF0, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 Wave 18 (0x1041BAF0) ---
class __declspec(dllimport) W18_UO_1041AD20 {
public:
    unsigned char _u[0x24];
    virtual ~W18_UO_1041AD20();
    int ConditionalDestroy();
};
struct W18_Inner_1041AD20 { int d[3]; ~W18_Inner_1041AD20(); };
struct W18_Wrap_1041AD20 { W18_Inner_1041AD20 a; ~W18_Wrap_1041AD20() {} };
struct W18_B5 : public W18_UO_1041AD20 { unsigned char _b[0x374]; virtual ~W18_B5(); };
struct W18_D5 : public W18_B5 { W18_Wrap_1041AD20 m; __declspec(dllexport) virtual ~W18_D5(); };
W18_D5::~W18_D5() { ConditionalDestroy(); }
// --- repacked from Worker 4 Wave 19 (0x1041AF10) ---
struct W19_D_AF10 : public W18_UO_1041AD20 {
    W18_Wrap_1041AD20 m;
    __declspec(dllexport) virtual ~W19_D_AF10();
};
W19_D_AF10::~W19_D_AF10() { ConditionalDestroy(); }
// --- repacked from Worker 4 Wave 21 (0x1041BB80) ---
struct W21_B_BB80 : public W18_UO_1041AD20 { virtual ~W21_B_BB80(); };
struct W21_D_BB80 : public W21_B_BB80 { __declspec(dllexport) virtual ~W21_D_BB80(); };
W21_D_BB80::~W21_D_BB80() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 19 (0x1041B770) ---
class __declspec(dllimport) UObject {
    unsigned char pad[0x24];
public:
    int ConditionalDestroy();
    virtual ~UObject();
};

class FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
public:
    __declspec(dllimport) ~FArray();
};

struct TArr_1041B770_H { void Destroy(int a, int b); };

struct TArr_1041B770 : public FArray {
    ~TArr_1041B770() {
        ((TArr_1041B770_H*)this)->Destroy(0, ArrayNum);
    }
};

#define DEF_D(N, SZ) struct D_##N { unsigned char d[SZ]; ~D_##N(); };
DEF_D(1040B860, 12)
DEF_D(1040EAF0, 0x44)
DEF_D(1040DE90, 12)
DEF_D(1040E080, 12)
DEF_D(1040DFC0, 12)
DEF_D(1040F1D0, 12)
DEF_D(1040F770, 12)
DEF_D(103D58D0, 12)
DEF_D(1040DD60, 12)
DEF_D(1040ABE0, 12)
DEF_D(1040AA60, 12)

struct W78_1041B770 {
    unsigned char pad[0x20];
    D_1040B860 f20;
};

struct B1_1041B770 : public UObject {
    unsigned char pad28[0x10];
    ~B1_1041B770() { ConditionalDestroy(); }
    virtual void vf1();
};

struct B2_1041B770 : public B1_1041B770 {
    unsigned char pad38[0x10];
    ~B2_1041B770() { ConditionalDestroy(); }
    virtual void vf2();
};

struct B3_1041B770 : public B2_1041B770 {
    unsigned char pad48[0x30];
    ~B3_1041B770() { ConditionalDestroy(); }
    virtual void vf3();
};

struct Child_1041B770 : public B3_1041B770 {
    W78_1041B770 f78;
    TArr_1041B770 fa4;
    D_1040EAF0 fb0;
    D_1040DE90 ff4;
    D_1040E080 f100;
    D_1040DFC0 f10c;
    D_1040DFC0 f118;
    unsigned char pad124[0x08];
    D_1040F1D0 f12c;
    D_1040F770 f138;
    D_103D58D0 f144;
    unsigned char pad150[0x1c];
    D_1040F770 f16c;
    D_103D58D0 f178;
    D_1040DD60 f184;
    unsigned char pad190[0x13c];
    D_103D58D0 f2cc;
    D_1040ABE0 f2d8;
    D_1040AA60 f2e4;

    virtual ~Child_1041B770();
};

Child_1041B770::~Child_1041B770() {
    ConditionalDestroy();
}

// --- repacked from Worker 5 Wave 20 (0x1041B0C0) ---
struct B0_1041B0C0 : public UObject { ~B0_1041B0C0() { ConditionalDestroy(); } virtual void v0(); };
struct B1_1041B0C0 : public B0_1041B0C0 { ~B1_1041B0C0() { ConditionalDestroy(); } virtual void v1(); };
struct B2_1041B0C0 : public B1_1041B0C0 { ~B2_1041B0C0() { ConditionalDestroy(); } virtual void v2(); };
struct Child_1041B0C0 : public B2_1041B0C0 { virtual ~Child_1041B0C0(); };
Child_1041B0C0::~Child_1041B0C0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 20 (0x1041B9A0) ---
struct D_1040D1B0 { unsigned char d[0x0c]; ~D_1040D1B0(); };
struct B0_1041B9A0 : public UObject { ~B0_1041B9A0() { ConditionalDestroy(); } virtual void v0(); };
struct Child_1041B9A0 : public B0_1041B9A0 {
    unsigned char p[4];
    D_1040D1B0 f2c;
    virtual ~Child_1041B9A0();
};
Child_1041B9A0::~Child_1041B9A0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 21 (0x1041ADF0) ---
struct I1_1041ADF0 { virtual void f1(); };
struct I2_1041ADF0 { virtual void f2(); };
struct D_1040B060 { unsigned char d[0x0c]; ~D_1040B060(); };
struct W_1040B060 { D_1040B060 inner; ~W_1040B060() {} };
struct Child_1041ADF0 : public UObject, public I1_1041ADF0, public I2_1041ADF0 {
    unsigned char p[0x28];
    W_1040B060 f58;
    virtual ~Child_1041ADF0();
};
Child_1041ADF0::~Child_1041ADF0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 21 (0x1041BA50) ---
class __declspec(dllimport) FString { unsigned char d[0x0c]; public: ~FString(); };
struct D_10410750 { unsigned char d[0x20]; ~D_10410750(); };
struct W_10410750 { D_10410750 inner; ~W_10410750() {} };
struct Child_1041BA50 : public UObject {
    W_10410750 f28;
    FString f48;
    virtual ~Child_1041BA50();
};
Child_1041BA50::~Child_1041BA50() { ConditionalDestroy(); }
