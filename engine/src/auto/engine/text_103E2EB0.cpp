/* 24 functions from 0x103E2EB0 to 0x103E3E60, found by Ghidra. */
// #include "common.h" // omitted for repacked unit

// --- repacked from Worker 4 Wave 9 (0x103E3CF0) ---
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
struct W9_3CF0_S12 { unsigned int d[3]; W9_3CF0_S12(const W9_3CF0_S12&); ~W9_3CF0_S12(); };
class Elem_103E3CF0 { public: W9_3CF0_S12 s04; int i10, i14, i18, i1c; virtual ~Elem_103E3CF0(); };
template<class T> class TA_3CF0 : public FArray {
public:
    TA_3CF0(const TA_3CF0& Other) : FArray(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
TA_3CF0<Elem_103E3CF0>* w9_emit_103E3CF0(const TA_3CF0<Elem_103E3CF0>& o) { return new TA_3CF0<Elem_103E3CF0>(o); }

// --- repacked from Worker 4 Wave 10 (0x103E38A0) ---
struct __declspec(dllimport) W10_103E38A0_FA { void* Data; int ArrayNum; int ArrayMax; W10_103E38A0_FA(int InNum, int ElementSize); int Add(int Count, int ElementSize); ~W10_103E38A0_FA(); };
struct W10_103E38A0_S11c { unsigned int d[0x47]; W10_103E38A0_S11c(const W10_103E38A0_S11c&); ~W10_103E38A0_S11c(); };
template<class T> struct W10_TA_103E38A0 : public W10_103E38A0_FA {
    W10_TA_103E38A0(const W10_TA_103E38A0& Other) : W10_103E38A0_FA(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W10_TA_103E38A0<W10_103E38A0_S11c> w10_use_103E38A0(const W10_TA_103E38A0<W10_103E38A0_S11c>& o) { return W10_TA_103E38A0<W10_103E38A0_S11c>(o); }

// --- repacked from Worker 4 Wave 11 (0x103E2EB0) ---
struct __declspec(dllimport) W11_FA_text_103E2EB0 { void* Data; int ArrayNum; int ArrayMax; W11_FA_text_103E2EB0(int InNum, int ElementSize); int Add(int Count, int ElementSize); ~W11_FA_text_103E2EB0(); };
struct W11_103E2EB0_S { unsigned int d[27]; W11_103E2EB0_S(const W11_103E2EB0_S&); ~W11_103E2EB0_S(); };
template<class T> struct W11_TA_103E2EB0 : public W11_FA_text_103E2EB0 {
    W11_TA_103E2EB0(const W11_TA_103E2EB0& Other) : W11_FA_text_103E2EB0(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W11_TA_103E2EB0<W11_103E2EB0_S> w11_use_103E2EB0(const W11_TA_103E2EB0<W11_103E2EB0_S>& o) { return W11_TA_103E2EB0<W11_103E2EB0_S>(o); }

// --- repacked from Worker 4 Wave 11 (0x103E37E0) ---
struct W11_103E37E0_S { unsigned int d[13]; W11_103E37E0_S(const W11_103E37E0_S&); ~W11_103E37E0_S(); };
template<class T> struct W11_TA_103E37E0 : public W11_FA_text_103E2EB0 {
    W11_TA_103E37E0(const W11_TA_103E37E0& Other) : W11_FA_text_103E2EB0(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W11_TA_103E37E0<W11_103E37E0_S> w11_use_103E37E0(const W11_TA_103E37E0<W11_103E37E0_S>& o) { return W11_TA_103E37E0<W11_103E37E0_S>(o); }

// --- repacked from text_103E2EB0.obj (0x103E39D0) ---
extern "C" void* __cdecl _func_10469380(void*, const void*, int);
struct W11_FArray_3E39D0 {
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) W11_FArray_3E39D0(int InNum, int ElementSize);
    __declspec(dllimport) ~W11_FArray_3E39D0();
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
template<class T> struct W11_TArray_3E39D0;
template<class T> inline void* operator new(unsigned int Size, W11_TArray_3E39D0<T>& Array) {
    int Index = Array.Add(1, Size);
    return (char*)Array.Data + Index * Size;
}
struct W11_TByteArr_3E39D0 : public W11_FArray_3E39D0 {
    W11_TByteArr_3E39D0(const W11_TByteArr_3E39D0& O) : W11_FArray_3E39D0(O.ArrayNum, 1) {
        _func_10469380(Data, O.Data, ArrayNum);
    }
    ~W11_TByteArr_3E39D0();
};
struct W11_Elem20_3E39D0 {
    int f0;
    W11_TByteArr_3E39D0 f4;
    int f10;
    W11_Elem20_3E39D0(const W11_Elem20_3E39D0& O) : f0(O.f0), f4(O.f4), f10(O.f10) {}
    ~W11_Elem20_3E39D0();
};
template<class T> struct W11_TArray_3E39D0 : public W11_FArray_3E39D0 {
    W11_TArray_3E39D0(const W11_TArray_3E39D0& O) : W11_FArray_3E39D0(O.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < O.ArrayNum; i++)
            new (*this) T(((const T*)O.Data)[i]);
    }
};
template struct W11_TArray_3E39D0<W11_Elem20_3E39D0>;

