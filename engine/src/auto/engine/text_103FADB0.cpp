/* 12 functions from 0x103FADB0 to 0x103FB716, found by Ghidra. */
// // #include "common.h" // omitted for repacked unit

// --- repacked from Worker 4 Wave 9 (0x103FB570) ---
struct W9_FB570_F12 { unsigned int a, b, c; };
struct W9_FB570_S12a { unsigned int d[3]; W9_FB570_S12a(const W9_FB570_S12a&); ~W9_FB570_S12a(); };
struct W9_FB570_S12b { unsigned int d[3]; W9_FB570_S12b(const W9_FB570_S12b&); ~W9_FB570_S12b(); };
class Obj_103FB570 {
public:
    int i04, i08, i0c, i10, i14, i18, i1c, i20;
    W9_FB570_F12 v24;
    int i30, i34, i38, i3c, i40;
    W9_FB570_S12a s44;
    int i50, i54, i58, i5c, i60;
    W9_FB570_S12b s64;
    int i70, i74, i78, i7c, i80, i84, i88, i8c;
    virtual ~Obj_103FB570();
};
Obj_103FB570* w9_emit_103FB570(const Obj_103FB570& o) { return new Obj_103FB570(o); }

// --- repacked from Worker 4 Wave 14 (0x103FB2A0) ---
struct __declspec(dllimport) W14_103FB2A0_FA { void* Data; int ArrayNum; int ArrayMax; W14_103FB2A0_FA(int InNum, int ElementSize); ~W14_103FB2A0_FA(); };
struct W14_103FB2A0_TAi : public W14_103FB2A0_FA {
    W14_103FB2A0_TAi(const W14_103FB2A0_TAi& Other) : W14_103FB2A0_FA(Other.ArrayNum, 4) {
        for (int i = 0; i < ArrayNum; i++) ((int*)Data)[i] = ((const int*)Other.Data)[i];
    }
    ~W14_103FB2A0_TAi();
};
struct W14_103FB2A0_O {
    W14_103FB2A0_TAi a;
    int b, c;
    W14_103FB2A0_O(const W14_103FB2A0_O& o) : a(o.a), b(o.b), c(o.c) {}
    ~W14_103FB2A0_O();
};
W14_103FB2A0_O w14_use_103FB2A0(const W14_103FB2A0_O& o) { return W14_103FB2A0_O(o); }

// --- repacked from Worker 4 Wave 16 (0x103FB360) ---
extern "C" void* __cdecl func_10469380(void*, const void*, int);
class __declspec(dllimport) FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
public:
    FArray(int InNum, int ElementSize);
    ~FArray();
};
struct W16_103FB360_TAByte : public FArray {
    W16_103FB360_TAByte(const W16_103FB360_TAByte& o) : FArray(o.ArrayNum, 1) {
        func_10469380(Data, o.Data, ArrayNum);
    }
};
struct W16_103FB360_O {
    int a;
    W16_103FB360_TAByte b;
    __declspec(dllexport) W16_103FB360_O(const W16_103FB360_O& o) : a(o.a), b(o.b) {}
};


// --- repacked from text_103FADB0.obj (0x103FADB0) ---


template<class T>
class TArray_103FADB0 : public FArray {
public:
    TArray_103FADB0(const TArray_103FADB0& Other)
        : FArray(Other.ArrayNum, sizeof(T))
    {
        for (int i = 0; i < ArrayNum; i++) {
            ((T*)Data)[i] = ((const T*)Other.Data)[i];
        }
    }
    ~TArray_103FADB0();
};

struct S16_103FADB0 { int d[4]; };
struct S12_103FADB0 { int d[3]; };

#define DEF_S(N, SZ) struct S_##N { unsigned char d[SZ]; S_##N(const S_##N&); ~S_##N(); };
DEF_S(103E3E60, 12)
DEF_S(103DB530, 12)
struct S_103DE740 { unsigned char d[12]; S_103DE740(const S_103DE740&); };

struct Elem0C_103FADB0 {
    unsigned char d[0x0c];
    Elem0C_103FADB0(const Elem0C_103FADB0&);
    ~Elem0C_103FADB0();
};

struct Obj_103FADB0 {
    S16_103FADB0 f00;
    S12_103FADB0 f10;
    TArray_103FADB0<int> f1c;
    TArray_103FADB0<int> f28;
    S_103E3E60 f34;
    S_103E3E60 f40;
    S_103DB530 f4c;
    S_103DB530 f58;
    S_103E3E60 f64;
    S_103E3E60 f70;
    S_103E3E60 f7c;
    S_103E3E60 f88;
    S_103E3E60 f94;
    S_103E3E60 fa0;
    Elem0C_103FADB0 fac[7];
    S_103DE740 f100;
    ~Obj_103FADB0();
};


Obj_103FADB0* mk_Obj_103FADB0(const Obj_103FADB0& o) { return new Obj_103FADB0(o); }

struct __declspec(dllimport) FMatrix { float m[16]; FMatrix(); ~FMatrix(); };

// --- repacked from Worker 4 Wave 46 (0x103FB240) ---
struct W46_C_103FB240 {
    int pad[2];
    FMatrix m;
    W46_C_103FB240();
    ~W46_C_103FB240();
};
W46_C_103FB240::W46_C_103FB240() {}
