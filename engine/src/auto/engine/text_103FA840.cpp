/* 4 functions from 0x103FA840 to 0x103FAA2C, found by Ghidra. */
// #include "common.h"

// --- repacked from Worker 4 Wave 15 (0x103FA960) ---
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

struct W15_103FA960_TAByte : public FArray {
    W15_103FA960_TAByte(const W15_103FA960_TAByte& o) : FArray(o.ArrayNum, 1) {
        func_10469380(Data, o.Data, ArrayNum);
    }
};

struct W15_103FA960_O {
    int a;
    W15_103FA960_TAByte b;
    int c;
    __declspec(dllexport) W15_103FA960_O(const W15_103FA960_O& o)
        : a(o.a), b(o.b), c(o.c) {}
};

// --- repacked from Worker 4 Wave 32 (0x103FA8F0) ---
struct W32_Base_103FA8F0 { W32_Base_103FA8F0(); virtual ~W32_Base_103FA8F0(); };
struct __declspec(dllexport) W32_Deriv_103FA8F0 : public W32_Base_103FA8F0 { W32_Deriv_103FA8F0(); virtual ~W32_Deriv_103FA8F0(); };
W32_Deriv_103FA8F0::W32_Deriv_103FA8F0() {}

// --- repacked from Worker 4 Wave 45 (0x103FA840) ---
struct W45_M_103FA840 {
    int a, b, c;
    W45_M_103FA840(const W45_M_103FA840& o);
    ~W45_M_103FA840();
};
struct W45_B_103FA840 {
    W45_M_103FA840 m;
    int d0, d1, d2;
    W45_B_103FA840(const W45_B_103FA840& o) : m(o.m), d0(o.d0), d1(o.d1), d2(o.d2) {}
    virtual ~W45_B_103FA840();
};
struct W45_D_103FA840 : public W45_B_103FA840 {
    W45_D_103FA840(const W45_D_103FA840& o);
    virtual ~W45_D_103FA840();
};
W45_D_103FA840::W45_D_103FA840(const W45_D_103FA840& o) : W45_B_103FA840(o) {}
