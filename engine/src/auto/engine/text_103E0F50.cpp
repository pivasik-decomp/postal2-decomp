/* 27 functions from 0x103E0F50 to 0x103E1F20, found by Ghidra. */
// #include "common.h"

// --- repacked from Worker 4 Wave 10 (0x103E1B80) ---
inline void* operator new(unsigned int, void* p) { return p; }
struct __declspec(dllimport) W10_103E1B80_FA { void* Data; int ArrayNum; int ArrayMax; W10_103E1B80_FA(int InNum, int ElementSize); int Add(int Count, int ElementSize); ~W10_103E1B80_FA(); };
struct W10_103E1B80_S90 { unsigned int d[0x24]; W10_103E1B80_S90(const W10_103E1B80_S90&); ~W10_103E1B80_S90(); };
template<class T> struct W10_TA_103E1B80 : public W10_103E1B80_FA {
    W10_TA_103E1B80(const W10_TA_103E1B80& Other) : W10_103E1B80_FA(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W10_TA_103E1B80<W10_103E1B80_S90> w10_use_103E1B80(const W10_TA_103E1B80<W10_103E1B80_S90>& o) { return W10_TA_103E1B80<W10_103E1B80_S90>(o); }

// --- repacked from Worker 4 Wave 11 (0x103E10E0) ---
struct __declspec(dllimport) W11_FA_text_103E0F50 { void* Data; int ArrayNum; int ArrayMax; W11_FA_text_103E0F50(int InNum, int ElementSize); int Add(int Count, int ElementSize); ~W11_FA_text_103E0F50(); };
struct W11_103E10E0_S { unsigned int d[6]; W11_103E10E0_S(const W11_103E10E0_S&); ~W11_103E10E0_S(); };
template<class T> struct W11_TA_103E10E0 : public W11_FA_text_103E0F50 {
    W11_TA_103E10E0(const W11_TA_103E10E0& Other) : W11_FA_text_103E0F50(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W11_TA_103E10E0<W11_103E10E0_S> w11_use_103E10E0(const W11_TA_103E10E0<W11_103E10E0_S>& o) { return W11_TA_103E10E0<W11_103E10E0_S>(o); }

// --- repacked from Worker 4 Wave 11 (0x103E17E0) ---
struct W11_103E17E0_S { unsigned int d[4]; W11_103E17E0_S(const W11_103E17E0_S&); ~W11_103E17E0_S(); };
template<class T> struct W11_TA_103E17E0 : public W11_FA_text_103E0F50 {
    W11_TA_103E17E0(const W11_TA_103E17E0& Other) : W11_FA_text_103E0F50(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W11_TA_103E17E0<W11_103E17E0_S> w11_use_103E17E0(const W11_TA_103E17E0<W11_103E17E0_S>& o) { return W11_TA_103E17E0<W11_103E17E0_S>(o); }

// --- repacked from Worker 4 Wave 11 (0x103E1DE0) ---
struct W11_103E1DE0_S { unsigned int d[16]; W11_103E1DE0_S(const W11_103E1DE0_S&); ~W11_103E1DE0_S(); };
template<class T> struct W11_TA_103E1DE0 : public W11_FA_text_103E0F50 {
    W11_TA_103E1DE0(const W11_TA_103E1DE0& Other) : W11_FA_text_103E0F50(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W11_TA_103E1DE0<W11_103E1DE0_S> w11_use_103E1DE0(const W11_TA_103E1DE0<W11_103E1DE0_S>& o) { return W11_TA_103E1DE0<W11_103E1DE0_S>(o); }

// --- repacked from Worker 4 Wave 11 (0x103E1CC0) ---
struct W11_103E1CC0_S { unsigned int d[11]; W11_103E1CC0_S(const W11_103E1CC0_S&); ~W11_103E1CC0_S(); };
template<class T> struct W11_TA_103E1CC0 : public W11_FA_text_103E0F50 {
    W11_TA_103E1CC0(const W11_TA_103E1CC0& Other) : W11_FA_text_103E0F50(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W11_TA_103E1CC0<W11_103E1CC0_S> w11_use_103E1CC0(const W11_TA_103E1CC0<W11_103E1CC0_S>& o) { return W11_TA_103E1CC0<W11_103E1CC0_S>(o); }
