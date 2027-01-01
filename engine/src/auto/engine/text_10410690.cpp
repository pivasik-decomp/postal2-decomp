/* 26 functions from 0x10410690 to 0x10411680, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 5 Wave 21 (0x104115E0) ---
class __declspec(dllimport) UObject {
    unsigned char pad[0x24];
public:
    int ConditionalDestroy();
    virtual ~UObject();
};

struct B0_104115E0 : public UObject { unsigned char p[0x240]; virtual ~B0_104115E0(); };
struct B1_104115E0 : public B0_104115E0 { ~B1_104115E0() { ConditionalDestroy(); } virtual void v1(); };
struct Child_104115E0 : public B1_104115E0 { virtual ~Child_104115E0(); };
Child_104115E0::~Child_104115E0() { ConditionalDestroy(); }

// --- repacked from Worker 4 Wave 35 (0x10411260) ---
struct __declspec(dllimport) W35_FA_10411260 { void* Data; int ArrayNum; int ArrayMax; ~W35_FA_10411260(); };
struct W35_BA_10411260 : public W35_FA_10411260 { void Remove(int i, int n); };
struct W35_WA_10411260 : public W35_BA_10411260 { ~W35_WA_10411260() { Remove(0, ArrayNum); } };
struct __declspec(dllexport) W35_D_10411260 : public W35_WA_10411260 { ~W35_D_10411260(); };
W35_D_10411260::~W35_D_10411260() {}

// --- repacked from Worker 4 Wave 35 (0x104112D0) ---
struct __declspec(dllimport) W35_FA_104112D0 { void* Data; int ArrayNum; int ArrayMax; ~W35_FA_104112D0(); };
struct W35_BA_104112D0 : public W35_FA_104112D0 { void Remove(int i, int n); };
struct W35_WA_104112D0 : public W35_BA_104112D0 { ~W35_WA_104112D0() { Remove(0, ArrayNum); } };
struct __declspec(dllexport) W35_D_104112D0 : public W35_WA_104112D0 { ~W35_D_104112D0(); };
W35_D_104112D0::~W35_D_104112D0() {}

// --- repacked from Worker 5 Wave 22 (0x10410820..0x10410DD0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct VObj_10410820 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40();
    virtual void v44(void* p);
};
struct M_0c_10410820 {
    unsigned char d[4];
    ~M_0c_10410820();
};

// --- repacked from Worker 5 Wave 22 (0x10410820) ---
struct Child_10410820 {
    VObj_10410820* p04;
    int p08;
    M_0c_10410820 m0c;
    virtual ~Child_10410820();
};
Child_10410820::~Child_10410820() {
    try {
        if (p04) p04->v44(this);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"X");
        throw;
    }
}

// --- repacked from Worker 5 Wave 22 (0x104108F0) ---
struct Child_104108F0 {
    VObj_10410820* p04;
    int p08;
    M_0c_10410820 m0c;
    virtual ~Child_104108F0();
};
Child_104108F0::~Child_104108F0() {
    try {
        if (p04) p04->v44(this);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"X");
        throw;
    }
}

// --- repacked from Worker 5 Wave 22 (0x104109C0) ---
struct Child_104109C0 {
    VObj_10410820* p04;
    int p08;
    M_0c_10410820 m0c;
    virtual ~Child_104109C0();
};
Child_104109C0::~Child_104109C0() {
    try {
        if (p04) p04->v44(this);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"X");
        throw;
    }
}

// --- repacked from Worker 5 Wave 22 (0x10410A90) ---
struct Child_10410A90 {
    VObj_10410820* p04;
    int p08;
    M_0c_10410820 m0c;
    virtual ~Child_10410A90();
};
Child_10410A90::~Child_10410A90() {
    try {
        if (p04) p04->v44(this);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"X");
        throw;
    }
}

// --- repacked from Worker 5 Wave 22 (0x10410B60) ---
struct Child_10410B60 {
    VObj_10410820* p04;
    int p08;
    M_0c_10410820 m0c;
    virtual ~Child_10410B60();
};
Child_10410B60::~Child_10410B60() {
    try {
        if (p04) p04->v44(this);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"X");
        throw;
    }
}

// --- repacked from Worker 5 Wave 22 (0x10410C30) ---
struct Child_10410C30 {
    VObj_10410820* p04;
    int p08;
    M_0c_10410820 m0c;
    virtual ~Child_10410C30();
};
Child_10410C30::~Child_10410C30() {
    try {
        if (p04) p04->v44(this);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"X");
        throw;
    }
}

// --- repacked from Worker 5 Wave 22 (0x10410D00) ---
struct Child_10410D00 {
    VObj_10410820* p04;
    int p08;
    M_0c_10410820 m0c;
    virtual ~Child_10410D00();
};
Child_10410D00::~Child_10410D00() {
    try {
        if (p04) p04->v44(this);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"X");
        throw;
    }
}

// --- repacked from Worker 5 Wave 22 (0x10410DD0) ---
struct Child_10410DD0 {
    VObj_10410820* p04;
    int p08;
    M_0c_10410820 m0c;
    virtual ~Child_10410DD0();
};
Child_10410DD0::~Child_10410DD0() {
    try {
        if (p04) p04->v44(this);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"X");
        throw;
    }
}

// --- repacked from Worker 4 Wave 40 (0x10410690) ---
struct W40_DB_10410690 { ~W40_DB_10410690(); };
struct __declspec(dllexport) W40_DD_10410690 : public W40_DB_10410690 { ~W40_DD_10410690(); };
W40_DD_10410690::~W40_DD_10410690() {}

// --- repacked from Worker 4 Wave 40 (0x104106F0) ---
struct W40_DB_104106F0 { ~W40_DB_104106F0(); };
struct __declspec(dllexport) W40_DD_104106F0 : public W40_DB_104106F0 { ~W40_DD_104106F0(); };
W40_DD_104106F0::~W40_DD_104106F0() {}

// --- repacked from Worker 4 Wave 40 (0x10410EA0) ---
struct W40_DB_10410EA0 { ~W40_DB_10410EA0(); };
struct __declspec(dllexport) W40_DD_10410EA0 : public W40_DB_10410EA0 { ~W40_DD_10410EA0(); };
W40_DD_10410EA0::~W40_DD_10410EA0() {}

// --- repacked from Worker 4 Wave 40 (0x10410F00) ---
struct W40_DB_10410F00 { ~W40_DB_10410F00(); };
struct __declspec(dllexport) W40_DD_10410F00 : public W40_DB_10410F00 { ~W40_DD_10410F00(); };
W40_DD_10410F00::~W40_DD_10410F00() {}

// --- repacked from Worker 4 Wave 40 (0x10411200) ---
struct W40_DB_10411200 { ~W40_DB_10411200(); };
struct __declspec(dllexport) W40_DD_10411200 : public W40_DB_10411200 { ~W40_DD_10411200(); };
W40_DD_10411200::~W40_DD_10411200() {}

// --- repacked from Worker 4 Wave 41 (0x10411340) ---
struct W41_DB_10411340 { ~W41_DB_10411340(); };
struct __declspec(dllexport) W41_DD_10411340 : public W41_DB_10411340 { ~W41_DD_10411340(); };
W41_DD_10411340::~W41_DD_10411340() {}

// --- repacked from Worker 4 Wave 41 (0x104113A0) ---
struct W41_DB_104113A0 { ~W41_DB_104113A0(); };
struct __declspec(dllexport) W41_DD_104113A0 : public W41_DB_104113A0 { ~W41_DD_104113A0(); };
W41_DD_104113A0::~W41_DD_104113A0() {}

// --- repacked from Worker 4 Wave 41 (0x10411400) ---
struct W41_DB_10411400 { ~W41_DB_10411400(); };
struct __declspec(dllexport) W41_DD_10411400 : public W41_DB_10411400 { ~W41_DD_10411400(); };
W41_DD_10411400::~W41_DD_10411400() {}
class __declspec(dllimport) W5_28_UObj_text_10410690 { public: int ConditionalDestroy(); virtual ~W5_28_UObj_text_10410690(); };
struct W5_28_BM_text_10410690 { ~W5_28_BM_text_10410690(); };
struct W5_28_M_text_10410690 : public W5_28_BM_text_10410690 { ~W5_28_M_text_10410690() {} };
struct W5_28_A_text_10410690 : public W5_28_UObj_text_10410690 { virtual ~W5_28_A_text_10410690(); };
// --- repacked from Worker 5 Wave 28 (0x10411510) ---
struct W5_28_B_10411510 : public W5_28_A_text_10410690 { unsigned char pad[0x264]; W5_28_M_text_10410690 m; virtual ~W5_28_B_10411510() { ConditionalDestroy(); } };
struct W5_28_C_10411510 : public W5_28_B_10411510 { virtual ~W5_28_C_10411510() { ConditionalDestroy(); } };
struct W5_28_D_10411510 : public W5_28_C_10411510 { virtual ~W5_28_D_10411510(); };
W5_28_D_10411510::~W5_28_D_10411510() { ConditionalDestroy(); }
class __declspec(dllimport) W5_29_UObj_text_10410690 { public: int ConditionalDestroy(); virtual ~W5_29_UObj_text_10410690(); };
struct W5_29_BM_text_10410690 { ~W5_29_BM_text_10410690(); };
struct W5_29_M_text_10410690 : public W5_29_BM_text_10410690 { ~W5_29_M_text_10410690() {} };
struct W5_29_A_text_10410690 : public W5_29_UObj_text_10410690 { virtual ~W5_29_A_text_10410690(); };
class __declspec(dllimport) W5_29_FSNI_text_10410690 { public: unsigned char d[0x0c]; ~W5_29_FSNI_text_10410690(); };
// --- repacked from Worker 5 Wave 29 (0x10411460) ---
struct W5_29_B_10411460 : public W5_29_A_text_10410690 { unsigned char p0[0x2f8]; W5_29_FSNI_text_10410690 f0; virtual ~W5_29_B_10411460() { ConditionalDestroy(); } };
struct W5_29_C_10411460 : public W5_29_B_10411460 { virtual ~W5_29_C_10411460(); };
W5_29_C_10411460::~W5_29_C_10411460() { ConditionalDestroy(); }
