/* 24 functions from 0x103E1F20 to 0x103E2EB0, found by Ghidra. */
// #include "common.h" // omitted for repacked unit

// --- repacked from Worker 4 Wave 9 (0x103E2700) ---
inline void* operator new(unsigned int, void* p) { return p; }
class __declspec(dllimport) FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    FArray(int InNum, int ElementSize);
public:
    int Add(int Count, int ElementSize);
    ~FArray();
};
struct W9_2700_F16 { unsigned int a, b, c, d; };
struct W9_2700_FMat64 { W9_2700_F16 m[4]; ~W9_2700_FMat64(); };
struct W9_2700_S12 { unsigned int d[3]; W9_2700_S12(const W9_2700_S12&); ~W9_2700_S12(); };
struct Elem_103E2700 { W9_2700_FMat64 m00; W9_2700_S12 s40; };
template<class T> class TA_2700 : public FArray {
public:
    TA_2700(const TA_2700& Other) : FArray(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
TA_2700<Elem_103E2700>* w9_emit_103E2700(const TA_2700<Elem_103E2700>& o) { return new TA_2700<Elem_103E2700>(o); }

// --- repacked from Worker 4 Wave 10 (0x103E2360) ---
struct __declspec(dllimport) W10_103E2360_FPlane { float x, y, z, w; W10_103E2360_FPlane(const W10_103E2360_FPlane&); };
struct W10_103E2360_S12 { unsigned int d[3]; W10_103E2360_S12(const W10_103E2360_S12&); ~W10_103E2360_S12(); };
struct W10_103E2360_E { W10_103E2360_FPlane p00; W10_103E2360_S12 s10; };
struct __declspec(dllimport) W10_103E2360_FA { void* Data; int ArrayNum; int ArrayMax; W10_103E2360_FA(int InNum, int ElementSize); int Add(int Count, int ElementSize); ~W10_103E2360_FA(); };
template<class T> struct W10_TA_103E2360 : public W10_103E2360_FA {
    W10_TA_103E2360(const W10_TA_103E2360& Other) : W10_103E2360_FA(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W10_TA_103E2360<W10_103E2360_E> w10_use_103E2360(const W10_TA_103E2360<W10_103E2360_E>& o) { return W10_TA_103E2360<W10_103E2360_E>(o); }

// --- repacked from Worker 4 Wave 10 (0x103E2D80) ---
struct W10_103E2D80_Sa4 { unsigned int d[0x29]; W10_103E2D80_Sa4(const W10_103E2D80_Sa4&); ~W10_103E2D80_Sa4(); };
template<class T> struct W10_TA_103E2D80 : public W10_103E2360_FA {
    W10_TA_103E2D80(const W10_TA_103E2D80& Other) : W10_103E2360_FA(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W10_TA_103E2D80<W10_103E2D80_Sa4> w10_use_103E2D80(const W10_TA_103E2D80<W10_103E2D80_Sa4>& o) { return W10_TA_103E2D80<W10_103E2D80_Sa4>(o); }

// --- repacked from Worker 4 Wave 11 (0x103E2C60) ---
struct __declspec(dllimport) W11_FA_text_103E1F20 { void* Data; int ArrayNum; int ArrayMax; W11_FA_text_103E1F20(int InNum, int ElementSize); int Add(int Count, int ElementSize); ~W11_FA_text_103E1F20(); };
struct W11_103E2C60_S { unsigned int d[13]; W11_103E2C60_S(const W11_103E2C60_S&); ~W11_103E2C60_S(); };
template<class T> struct W11_TA_103E2C60 : public W11_FA_text_103E1F20 {
    W11_TA_103E2C60(const W11_TA_103E2C60& Other) : W11_FA_text_103E1F20(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W11_TA_103E2C60<W11_103E2C60_S> w11_use_103E2C60(const W11_TA_103E2C60<W11_103E2C60_S>& o) { return W11_TA_103E2C60<W11_103E2C60_S>(o); }
