/* 25 functions from 0x10418E20 to 0x10419D60, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 Wave 19 (0x104197D0) ---
class __declspec(dllimport) W19_UO_97D0 {
public:
    unsigned char _u[0x24];
    virtual ~W19_UO_97D0();
    int ConditionalDestroy();
};
struct W19_SubD_97D0 { int d[3]; ~W19_SubD_97D0(); };
struct W19_D_97D0 : public W19_UO_97D0 { unsigned char _p[0x24]; W19_SubD_97D0 m; __declspec(dllexport) virtual ~W19_D_97D0(); };
W19_D_97D0::~W19_D_97D0() { ConditionalDestroy(); }
// --- repacked from Worker 4 Wave 25 (0x104196E0, 0x104194E0, 0x10419550) ---
struct __declspec(dllimport) W25_FS_18E20 { unsigned int d[3]; ~W25_FS_18E20(); };
struct W25_Sub_18E20 { unsigned char _p[0x10]; ~W25_Sub_18E20(); };
struct W25_O_196E0 { W25_FS_18E20 a, b; __declspec(dllexport) ~W25_O_196E0(); };
W25_O_196E0::~W25_O_196E0() {}
struct W25_O_194E0 { W25_Sub_18E20 a; W25_FS_18E20 b; __declspec(dllexport) ~W25_O_194E0(); };
W25_O_194E0::~W25_O_194E0() {}
struct W25_O_19550 { W25_FS_18E20 a; int pad; W25_Sub_18E20 b; __declspec(dllexport) ~W25_O_19550(); };
W25_O_19550::~W25_O_19550() {}

// --- repacked from Worker 5 Wave 20 (0x10418EC0) ---
class __declspec(dllimport) UObject {
    unsigned char pad[0x24];
public:
    int ConditionalDestroy();
    virtual ~UObject();
};
class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
__declspec(dllimport) FMalloc* GMalloc;
class FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
public:
    ~FArray() {
        if (Data) {
            GMalloc->Free(Data);
        }
        Data = 0;
        ArrayNum = 0;
    }
};
#define DEF_D(N, SZ) struct D_##N { unsigned char d[SZ]; ~D_##N(); };
DEF_D(1040BEA0, 0x0c)
DEF_D(1040B5A0, 0x0c)
DEF_D(1040FA40, 0x0c)
struct W_1040FA40 : public D_1040FA40 {
    FArray arr;
    ~W_1040FA40() {}
};
struct W_1040FA40_W : public W_1040FA40 { ~W_1040FA40_W() {} };
struct Child_10418EC0 : public UObject {
    D_1040BEA0 f28;
    D_1040B5A0 f34;
    W_1040FA40_W f40;
    virtual ~Child_10418EC0();
};
Child_10418EC0::~Child_10418EC0() {
    ConditionalDestroy();
}

// --- repacked from Worker 5 Wave 20 (0x10419BE0) ---
struct Iface_10419BE0 { virtual void iface_f(); };
struct D_103D5A50 { unsigned char d[0x18]; ~D_103D5A50(); };
struct W_103D5A50 { D_103D5A50 inner; ~W_103D5A50() {} };
struct D_10417830 { unsigned char d[0x0c]; ~D_10417830(); };
struct Child_10419BE0 : public UObject, public Iface_10419BE0 {
    W_103D5A50 f2c;
    D_10417830 f44;
    virtual ~Child_10419BE0();
};
Child_10419BE0::~Child_10419BE0() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 21 (0x10419210) ---
class __declspec(dllimport) USubsystem {
    unsigned char pad[0x24];
public:
    int ConditionalDestroy();
    virtual ~USubsystem();
};
class __declspec(dllimport) FStringNoInit { unsigned char d[0x0c]; public: ~FStringNoInit(); };
struct Elem28_10419210 { unsigned char d[0x10]; ~Elem28_10419210(); };
struct Iface_10419210 { virtual void f(); };
struct Child_10419210 : public USubsystem, public Iface_10419210 {
    Elem28_10419210 f2c[40];
    FStringNoInit f2ac[255];
    virtual ~Child_10419210();
};
Child_10419210::~Child_10419210() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 21 (0x10419370) ---
struct D_1040B060 { unsigned char d[0x0c]; ~D_1040B060(); };
struct W_1040B060 { D_1040B060 inner; ~W_1040B060() {} };
struct B0_10419370 : public UObject { unsigned char p[0x0c]; ~B0_10419370() { ConditionalDestroy(); } virtual void v0(); };
struct Child_10419370 : public B0_10419370 { W_1040B060 f34; virtual ~Child_10419370(); };
Child_10419370::~Child_10419370() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 21 (0x10419160) ---
struct D_1040A820 { unsigned char d[0x0c]; ~D_1040A820(); };
struct B0_10419160 : public UObject { unsigned char p[4]; ~B0_10419160() { ConditionalDestroy(); } virtual void v0(); };
struct Child_10419160 : public B0_10419160 { D_1040A820 f2c; virtual ~Child_10419160(); };
Child_10419160::~Child_10419160() { ConditionalDestroy(); }

// --- repacked from Worker 4 Wave 41 (0x10419480) ---
struct W41_DB_10419480 { ~W41_DB_10419480(); };
struct __declspec(dllexport) W41_DD_10419480 : public W41_DB_10419480 { ~W41_DD_10419480(); };
W41_DD_10419480::~W41_DD_10419480() {}

// --- repacked from Worker 4 Wave 41 (0x104195C0) ---
struct W41_DB_104195C0 { ~W41_DB_104195C0(); };
struct __declspec(dllexport) W41_DD_104195C0 : public W41_DB_104195C0 { ~W41_DD_104195C0(); };
W41_DD_104195C0::~W41_DD_104195C0() {}

// --- repacked from Worker 4 Wave 41 (0x10419620) ---
struct W41_DB_10419620 { ~W41_DB_10419620(); };
struct __declspec(dllexport) W41_DD_10419620 : public W41_DB_10419620 { ~W41_DD_10419620(); };
W41_DD_10419620::~W41_DD_10419620() {}

// --- repacked from Worker 4 Wave 41 (0x10419680) ---
struct W41_DB_10419680 { ~W41_DB_10419680(); };
struct __declspec(dllexport) W41_DD_10419680 : public W41_DB_10419680 { ~W41_DD_10419680(); };
W41_DD_10419680::~W41_DD_10419680() {}
