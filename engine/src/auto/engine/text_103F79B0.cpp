/* 6 functions from 0x103F79B0 to 0x103F7CFB, found by Ghidra. */
// #include "common.h"

// --- repacked from Worker 4 Wave 16 (0x103F7AA0) ---
class __declspec(dllimport) FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
public:
    FArray(int InNum, int ElementSize);
    ~FArray();
};
struct W16_103F7AA0_TAI : public FArray {
    W16_103F7AA0_TAI(const W16_103F7AA0_TAI& o) : FArray(o.ArrayNum, 4) {
        for (int i = 0; i < ArrayNum; i++)
            ((int*)Data)[i] = ((int*)o.Data)[i];
    }
};
struct W16_103F7AA0_O {
    W16_103F7AA0_TAI a;
    __declspec(dllexport) W16_103F7AA0_O(const W16_103F7AA0_O& o) : a(o.a) {}
};

// --- repacked from Worker 4 Wave 29 (0x103F7A40) ---
struct W29_Base_103F7A40 { W29_Base_103F7A40(int); ~W29_Base_103F7A40(); };
struct __declspec(dllexport) W29_Ctor_103F7A40 : public W29_Base_103F7A40 { W29_Ctor_103F7A40(int x) : W29_Base_103F7A40(x) {} };
