/* 24 functions from 0x10417E50 to 0x10418E20, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 Wave 19 (0x10418670) ---
class __declspec(dllimport) W19_UO_8670 {
public:
    unsigned char _u[0x24];
    virtual ~W19_UO_8670();
    int ConditionalDestroy();
};
struct W19_SubD_8670 { int d[3]; ~W19_SubD_8670(); };
struct W19_D_8670 : public W19_UO_8670 { int pad; W19_SubD_8670 m; __declspec(dllexport) virtual ~W19_D_8670(); };
W19_D_8670::~W19_D_8670() { ConditionalDestroy(); }
// --- repacked from Worker 4 Wave 20 (0x104181F0, 0x10418C10) ---
class __declspec(dllimport) W20_USub_17E50 : public W19_UO_8670 { public: virtual ~W20_USub_17E50(); };
struct W20_IFace_17E50 { virtual void dummy(); };
struct W20_O_181F0 : public W20_USub_17E50, public W20_IFace_17E50 { __declspec(dllexport) virtual ~W20_O_181F0(); };
W20_O_181F0::~W20_O_181F0() { ConditionalDestroy(); }

struct W20_O_18C10 : public W20_USub_17E50, public W20_IFace_17E50 { __declspec(dllexport) virtual ~W20_O_18C10(); };
W20_O_18C10::~W20_O_18C10() { ConditionalDestroy(); }
// --- repacked from Worker 4 Wave 21 (0x10418BA0) ---
struct W21_B_8BA0 : public W19_UO_8670 { virtual ~W21_B_8BA0(); };
struct W21_D_8BA0 : public W21_B_8BA0 { __declspec(dllexport) virtual ~W21_D_8BA0(); };
W21_D_8BA0::~W21_D_8BA0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 19 (0x10418270) ---
class __declspec(dllimport) UObject {
    unsigned char pad[0x24];
public:
    int ConditionalDestroy();
    virtual ~UObject();
};
#define DEF_W(N, SZ) struct D_##N { unsigned char d[SZ]; ~D_##N(); }; struct W_##N { D_##N inner; ~W_##N() {} };
DEF_W(1040C8B0, 0x54)
DEF_W(1040C970, 0x0c)
DEF_W(1040C7F0, 0x0c)
DEF_W(1040F770, 0x0c)
DEF_W(103D5A50, 0x0c)

struct B1_10418270 : public UObject {
    unsigned char pad[0x364];
    virtual ~B1_10418270();
};
struct Child_10418270 : public B1_10418270 {
    W_1040C8B0 f38c;
    W_1040C970 f3e0;
    W_1040C970 f3ec;
    unsigned char pad3f8[0x38];
    W_1040C7F0 f430;
    W_1040F770 f43c;
    W_103D5A50 f448;
    virtual ~Child_10418270();
};
Child_10418270::~Child_10418270() {
    ConditionalDestroy();
}

// --- repacked from Worker 5 Wave 20 (0x10418C90) ---
struct B0_10418C90 : public UObject { ~B0_10418C90() { ConditionalDestroy(); } virtual void v0(); };
struct B1_10418C90 : public B0_10418C90 { ~B1_10418C90() { ConditionalDestroy(); } virtual void v1(); };
struct B2_10418C90 : public B1_10418C90 { ~B2_10418C90() { ConditionalDestroy(); } virtual void v2(); };
struct Child_10418C90 : public B2_10418C90 { virtual ~Child_10418C90(); };
Child_10418C90::~Child_10418C90() { ConditionalDestroy(); }
