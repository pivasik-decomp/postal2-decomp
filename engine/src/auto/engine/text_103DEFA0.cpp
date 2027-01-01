/* 24 functions from 0x103DEFA0 to 0x103DFF70, found by Ghidra. */
// #include "common.h"

// --- repacked from Worker 4 Wave 11 (0x103DFB50) ---
inline void* operator new(unsigned int, void* p) { return p; }
struct __declspec(dllimport) W11_FA_text_103DEFA0 { void* Data; int ArrayNum; int ArrayMax; W11_FA_text_103DEFA0(int InNum, int ElementSize); int Add(int Count, int ElementSize); ~W11_FA_text_103DEFA0(); };
struct W11_103DFB50_S { unsigned int d[20]; W11_103DFB50_S(const W11_103DFB50_S&); ~W11_103DFB50_S(); };
template<class T> struct W11_TA_103DFB50 : public W11_FA_text_103DEFA0 {
    W11_TA_103DFB50(const W11_TA_103DFB50& Other) : W11_FA_text_103DEFA0(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W11_TA_103DFB50<W11_103DFB50_S> w11_use_103DFB50(const W11_TA_103DFB50<W11_103DFB50_S>& o) { return W11_TA_103DFB50<W11_103DFB50_S>(o); }
