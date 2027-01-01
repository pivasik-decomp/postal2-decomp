/* 22 functions from 0x103F7DB0 to 0x103F8C48, found by Ghidra. */
// --- Worker 4 Wave 6 shared helper types ---
struct W6_FV3 { int a, b, c; };
struct W6_FBlk8 { int a, b; };
struct W6_FBlk16 { int a, b, c, d; };

// --- repacked from Worker 4 Wave 6 (0x103F84D0) ---
class Base_103F9A80_103F84D0 { public: unsigned char _b[0x1b4]; Base_103F9A80_103F84D0(const Base_103F9A80_103F84D0&); virtual ~Base_103F9A80_103F84D0(); };
class Obj_103F84D0 : public Base_103F9A80_103F84D0 {
public:
    int i_1b8;
    int i_1bc;
    int i_1c0;
    int i_1c4;
    int i_1c8;
    int i_1cc;
    virtual ~Obj_103F84D0();
};
Obj_103F84D0* mk_Obj_103F84D0(const Obj_103F84D0& O) { return new Obj_103F84D0(O); }

// --- repacked from Worker 4 Wave 9 (0x103F8700) ---
struct W9_F8700_F16 { unsigned int a, b, c, d; };
struct W9_F8700_FMat64 { W9_F8700_F16 q0, q1, q2, q3; ~W9_F8700_FMat64(); };
struct W9_F8700_F12 { unsigned int a, b, c; };
struct W9_F8700_S12a { unsigned int d[3]; W9_F8700_S12a(const W9_F8700_S12a&); ~W9_F8700_S12a(); };
struct W9_F8700_S12b { unsigned int d[3]; W9_F8700_S12b(const W9_F8700_S12b&); ~W9_F8700_S12b(); };
class Obj_103F8700 {
public:
    int i04, i08, i0c, i10, i14, i18, i1c, i20, i24;
    W9_F8700_FMat64 m28;
    W9_F8700_F12 v68, v74, v80;
    W9_F8700_S12a s8c;
    W9_F8700_S12b s98;
    virtual ~Obj_103F8700();
};
Obj_103F8700* w9_emit_103F8700(const Obj_103F8700& o) { return new Obj_103F8700(o); }


// --- repacked from text_103F7DB0.obj (0x103F89D0) ---
#pragma pack(push, 4)
class __declspec(dllimport) W10_FArr_F89D0 {
protected:
    void* Data; int ArrayNum; int ArrayMax;
    W10_FArr_F89D0(int InNum, int ElementSize);
public:
    ~W10_FArr_F89D0();
};
struct W10_TIntArr_F89D0 : public W10_FArr_F89D0 {
    W10_TIntArr_F89D0(const W10_TIntArr_F89D0& O) : W10_FArr_F89D0(O.ArrayNum, sizeof(int)) {
        for (int i = 0; i < ArrayNum; i++)
            ((int*)Data)[i] = ((int*)O.Data)[i];
    }
};
struct W10_E18_F89D0 {
    unsigned char d[0x18];
    W10_E18_F89D0(const W10_E18_F89D0& O);
    ~W10_E18_F89D0();
};
struct __declspec(novtable) W10_V1_F89D0 {
    virtual void vfn_1() = 0;
};
struct __declspec(novtable) W10_V2_F89D0 {
    virtual void vfn_2() = 0;
};
class W10_Der_F89D0 : public W10_V1_F89D0 {
public:
    int f_04;
    W10_TIntArr_F89D0 a_08;
    struct Inner : public W10_V2_F89D0 {
        W10_E18_F89D0 e_18[2];
        unsigned char b_48;
        int f_4c; int f_50; int f_54; int f_58; int f_5c;
        virtual void vfn_2() {}
    } m_14;
    int f_60; int f_64; int f_68;
    virtual void vfn_1() {}
};
W10_Der_F89D0* mk_F89D0(const W10_Der_F89D0& O) { return new W10_Der_F89D0(O); }
#pragma pack(pop)

// --- repacked from Worker 4 Wave 13 (0x103F85A0) ---
extern "C" void* __cdecl appMemcpy(void*, const void*, int);
struct __declspec(dllimport) W13_103F85A0_FA { void* Data; int ArrayNum; int ArrayMax; W13_103F85A0_FA(int InNum, int ElementSize); ~W13_103F85A0_FA(); };
struct W13_103F85A0_TAByte : public W13_103F85A0_FA {
    W13_103F85A0_TAByte(const W13_103F85A0_TAByte& Other) : W13_103F85A0_FA(Other.ArrayNum, 1) {
        appMemcpy(Data, Other.Data, ArrayNum);
    }
    ~W13_103F85A0_TAByte();
};
struct W13_103F85A0_O {
    int h;
    W13_103F85A0_TAByte b;
    int a0,a1,a2,a3,a4,a5,a6,a7,a8;
    W13_103F85A0_O(const W13_103F85A0_O& o) : h(o.h), b(o.b), a0(o.a0),a1(o.a1),a2(o.a2),a3(o.a3),a4(o.a4),a5(o.a5),a6(o.a6),a7(o.a7),a8(o.a8) {}
    ~W13_103F85A0_O();
};
W13_103F85A0_O w13_use_103F85A0(const W13_103F85A0_O& o) { return W13_103F85A0_O(o); }
// --- repacked from Worker 4 Wave 20 (0x103F8B00, 0x103F8110) ---
struct __declspec(dllimport) W20_FA_F7DB0 { void* Data; int ArrayNum; int ArrayMax; W20_FA_F7DB0(); ~W20_FA_F7DB0(); };
struct W20_FW_F7DB0 { W20_FA_F7DB0 a; W20_FW_F7DB0() : a() {} ~W20_FW_F7DB0(); };
struct W20_Sub_F8B00 { int x; W20_Sub_F8B00(); ~W20_Sub_F8B00(); };
struct W20_O_F8B00 {
    int pad; W20_FW_F7DB0 a; W20_Sub_F8B00 s;
    __declspec(dllexport) W20_O_F8B00();
    virtual ~W20_O_F8B00();
};
W20_O_F8B00::W20_O_F8B00() {}

struct __declspec(dllimport) W20_FM_F8110 { unsigned char _m[0x40]; W20_FM_F8110(); ~W20_FM_F8110(); };
struct W20_O_F8110 {
    W20_FM_F8110 m; W20_FW_F7DB0 a;
    __declspec(dllexport) W20_O_F8110();
};
W20_O_F8110::W20_O_F8110() {}
// --- repacked from Worker 4 Wave 26 (0x103F7F00, 0x103F8190) ---
struct __declspec(dllimport) W26_FM_F7DB0 { unsigned char _m[0x40]; W26_FM_F7DB0(); ~W26_FM_F7DB0(); };
struct W26_O_7F00 : public W26_FM_F7DB0 { float x, y, z; __declspec(dllexport) W26_O_7F00(float s); };
W26_O_7F00::W26_O_7F00(float s) : W26_FM_F7DB0() { x = s; y = s; z = s; }
struct W26_O_8190 : public W26_FM_F7DB0 { float x, y; __declspec(dllexport) W26_O_8190(float a, float b); };
W26_O_8190::W26_O_8190(float a, float b) : W26_FM_F7DB0() { x = a; y = b; }

// --- repacked from Worker 4 Wave 44 (0x103F8B80) ---
struct W44_M_103F8B80 {
    int a, b, c;
    W44_M_103F8B80(const W44_M_103F8B80& o);
    ~W44_M_103F8B80();
};
struct W44_D_103F8B80 {
    W44_M_103F8B80 m;
    int d0, d1, d2, d3;
    W44_D_103F8B80(const W44_D_103F8B80& o);
    virtual ~W44_D_103F8B80();
};
W44_D_103F8B80::W44_D_103F8B80(const W44_D_103F8B80& o) : m(o.m), d0(o.d0), d1(o.d1), d2(o.d2), d3(o.d3) {}
