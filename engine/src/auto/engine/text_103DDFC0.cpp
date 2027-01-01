/* 26 functions from 0x103DDFC0 to 0x103DEFA0, found by Ghidra. */
// #include "common.h"

// --- repacked from Worker 4 Wave 10 (0x103DE650) ---
inline void* operator new(unsigned int, void* p) { return p; }
struct __declspec(dllimport) W10_103DE650_FA { void* Data; int ArrayNum; int ArrayMax; W10_103DE650_FA(int InNum, int ElementSize); int Add(int Count, int ElementSize); ~W10_103DE650_FA(); };
struct W10_103DE650_F16 { unsigned int d[4]; };
struct W10_103DE650_S24 { unsigned int d[6]; W10_103DE650_S24(const W10_103DE650_S24&); ~W10_103DE650_S24(); };
struct W10_103DE650_E { W10_103DE650_F16 q00; W10_103DE650_S24 s10; };
template<class T> struct W10_TA_103DE650 : public W10_103DE650_FA {
    W10_TA_103DE650(const W10_TA_103DE650& Other) : W10_103DE650_FA(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W10_TA_103DE650<W10_103DE650_E> w10_use_103DE650(const W10_TA_103DE650<W10_103DE650_E>& o) { return W10_TA_103DE650<W10_103DE650_E>(o); }

// --- repacked from Worker 4 Wave 11 (0x103DE740) ---
struct __declspec(dllimport) W11_FA_text_103DDFC0 { void* Data; int ArrayNum; int ArrayMax; W11_FA_text_103DDFC0(int InNum, int ElementSize); int Add(int Count, int ElementSize); ~W11_FA_text_103DDFC0(); };
struct W11_103DE740_S { unsigned int d[7]; W11_103DE740_S(const W11_103DE740_S&); ~W11_103DE740_S(); };
template<class T> struct W11_TA_103DE740 : public W11_FA_text_103DDFC0 {
    W11_TA_103DE740(const W11_TA_103DE740& Other) : W11_FA_text_103DDFC0(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W11_TA_103DE740<W11_103DE740_S> w11_use_103DE740(const W11_TA_103DE740<W11_103DE740_S>& o) { return W11_TA_103DE740<W11_103DE740_S>(o); }
