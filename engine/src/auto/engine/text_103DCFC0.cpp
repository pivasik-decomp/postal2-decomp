/* 22 functions from 0x103DCFC0 to 0x103DDFC0, found by Ghidra. */
// #include "common.h"

// --- repacked from Worker 4 Wave 10 (0x103DCFC0) ---
inline void* operator new(unsigned int, void* p) { return p; }
struct __declspec(dllimport) W10_103DCFC0_FA { void* Data; int ArrayNum; int ArrayMax; W10_103DCFC0_FA(int InNum, int ElementSize); int Add(int Count, int ElementSize); ~W10_103DCFC0_FA(); };
struct W10_103DCFC0_S12 { unsigned int d[3]; W10_103DCFC0_S12(const W10_103DCFC0_S12&); ~W10_103DCFC0_S12(); };
struct W10_103DCFC0_E { int i00; W10_103DCFC0_S12 s04; };
template<class T> struct W10_TA_103DCFC0 : public W10_103DCFC0_FA {
    W10_TA_103DCFC0(const W10_TA_103DCFC0& Other) : W10_103DCFC0_FA(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++) {
            int idx = Add(1, sizeof(T));
            new ((T*)Data + idx) T(((const T*)Other.Data)[i]);
        }
    }
};
W10_TA_103DCFC0<W10_103DCFC0_E> w10_use_103DCFC0(const W10_TA_103DCFC0<W10_103DCFC0_E>& o) { return W10_TA_103DCFC0<W10_103DCFC0_E>(o); }

// --- repacked from Worker 4 Wave 11 (0x103DD980) ---
struct __declspec(dllimport) W11_FA_text_103DCFC0 { void* Data; int ArrayNum; int ArrayMax; W11_FA_text_103DCFC0(int InNum, int ElementSize); int Add(int Count, int ElementSize); ~W11_FA_text_103DCFC0(); };
struct W11_103DD980_S { unsigned int d[23]; W11_103DD980_S(const W11_103DD980_S&); ~W11_103DD980_S(); };
template<class T> struct W11_TA_103DD980 : public W11_FA_text_103DCFC0 {
    W11_TA_103DD980(const W11_TA_103DD980& Other) : W11_FA_text_103DCFC0(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W11_TA_103DD980<W11_103DD980_S> w11_use_103DD980(const W11_TA_103DD980<W11_103DD980_S>& o) { return W11_TA_103DD980<W11_103DD980_S>(o); }

// --- repacked from Worker 4 Wave 11 (0x103DDD50) ---
struct W11_103DDD50_S { unsigned int d[11]; W11_103DDD50_S(const W11_103DDD50_S&); ~W11_103DDD50_S(); };
template<class T> struct W11_TA_103DDD50 : public W11_FA_text_103DCFC0 {
    W11_TA_103DDD50(const W11_TA_103DDD50& Other) : W11_FA_text_103DCFC0(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W11_TA_103DDD50<W11_103DDD50_S> w11_use_103DDD50(const W11_TA_103DDD50<W11_103DDD50_S>& o) { return W11_TA_103DDD50<W11_103DDD50_S>(o); }

// --- repacked from text_103DCFC0.obj (0x103DD700) ---
struct W12_FArray_700B {
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) W12_FArray_700B(int InNum, int ElementSize);
    __declspec(dllimport) ~W12_FArray_700B();
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
template<class T> struct W12_TArray_700B;
template<class T> inline void* operator new(unsigned int Size, W12_TArray_700B<T>& Array) {
    int Index = Array.Add(1, Size);
    return (char*)Array.Data + Index * Size;
}
struct W12_TIntArr_700B : public W12_FArray_700B {
    W12_TIntArr_700B(const W12_TIntArr_700B& O) : W12_FArray_700B(O.ArrayNum, 4) {
        for (int i = 0; i < ArrayNum; i++)
            ((int*)Data)[i] = ((const int*)O.Data)[i];
    }
    ~W12_TIntArr_700B();
};
struct W12_Elem12_700B {
    W12_TIntArr_700B arr;
    W12_Elem12_700B(const W12_Elem12_700B& O) : arr(O.arr) {}
    ~W12_Elem12_700B() {}
};
template<class T> struct W12_TArray_700B : public W12_FArray_700B {
    W12_TArray_700B(const W12_TArray_700B& O) : W12_FArray_700B(O.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < O.ArrayNum; i++)
            new (*this) T(((const T*)O.Data)[i]);
    }
};
template struct W12_TArray_700B<W12_Elem12_700B>;

