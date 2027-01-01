/* 23 functions from 0x103DFF70 to 0x103E0F50, found by Ghidra. */
// #include "common.h"

// --- repacked from cc8_nested_tarray.cpp (0x103DFF70) ---
typedef unsigned int size_t;
inline void* operator new(size_t, void* p) { return p; }

struct FArray {
protected:
    __declspec(dllimport) FArray(int InNum, int ElementSize);
public:
    __declspec(dllimport) int Add(int Count, int ElementSize);
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray();
};

template<class T> struct TArray : public FArray {
    TArray(const TArray& Other)
        : FArray(Other.ArrayNum, sizeof(T))
    {
        for (int i = 0; i < ArrayNum; i++) {
            ((T*)Data)[i] = ((T*)Other.Data)[i];
        }
    }
};

template<class T> struct TArrayObj : public FArray {
    TArrayObj(const TArrayObj& Other)
        : FArray(Other.ArrayNum, sizeof(T))
    {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++) {
            int idx = Add(1, sizeof(T));
            T* p = (T*)Data + idx;
            new (p) T(*((T*)Other.Data + i));
        }
    }
};

struct Sub0C {
    char pad[0x0c];
    Sub0C(const Sub0C& o);
    ~Sub0C();
};

struct Sub1C {
    char pad[0x1c];
    Sub1C(const Sub1C& o);
    ~Sub1C();
};

// 103DD700@4 (259 B, 5r): TArrayObj<TArray<int>>
template struct TArrayObj< TArray<int> >;

// 103DD2E0@4 (254 B, 5r): TArrayObj<struct { Sub0C; double; int; int; }>
struct S_D2E0 {
    Sub0C a;
    double d;
    int f14, f18;
    S_D2E0(const S_D2E0& o) : a(o.a), d(o.d), f14(o.f14), f18(o.f18) {}
};
template struct TArrayObj<S_D2E0>;

// 103E2700@4 (210 B, 5r): TArrayObj<struct { char[0x40]; Sub0C; }>
struct S_2700 {
    char pad[0x40];
    Sub0C a;
    S_2700(const S_2700& o) : a(o.a) {
        for (int i = 0; i < 16; i++) ((int*)pad)[i] = ((int*)o.pad)[i];
    }
};
struct Pod40 { char pad[0x40]; };
struct S_2700_b {
    Pod40 p;
    Sub0C a;
    S_2700_b(const S_2700_b& o) : p(o.p), a(o.a) {}
};
template struct TArrayObj<S_2700_b>;

// 103E0530@4 (200 B, 5r): TArrayObj<struct { int; Sub1C; int[3]; }>
struct S_0530 {
    int f00;
    Sub1C s;
    int f20, f24, f28;
    S_0530(const S_0530& o) : f00(o.f00), s(o.s), f20(o.f20), f24(o.f24), f28(o.f28) {}
};
template struct TArrayObj<S_0530>;

// --- repacked from Worker 4 Wave 10 (0x103E09C0) ---
struct __declspec(dllimport) W10_103E09C0_FA { void* Data; int ArrayNum; int ArrayMax; W10_103E09C0_FA(int InNum, int ElementSize); int Add(int Count, int ElementSize); ~W10_103E09C0_FA(); };
struct W10_103E09C0_S1c { unsigned int d[7]; W10_103E09C0_S1c(const W10_103E09C0_S1c&); ~W10_103E09C0_S1c(); };
template<class T> struct W10_TA_103E09C0 : public W10_103E09C0_FA {
    W10_TA_103E09C0(const W10_TA_103E09C0& Other) : W10_103E09C0_FA(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W10_TA_103E09C0<W10_103E09C0_S1c> w10_use_103E09C0(const W10_TA_103E09C0<W10_103E09C0_S1c>& o) { return W10_TA_103E09C0<W10_103E09C0_S1c>(o); }

// --- repacked from Worker 4 Wave 11 (0x103E02F0) ---
struct __declspec(dllimport) W11_FA_text_103DFF70 { void* Data; int ArrayNum; int ArrayMax; W11_FA_text_103DFF70(int InNum, int ElementSize); int Add(int Count, int ElementSize); ~W11_FA_text_103DFF70(); };
struct W11_103E02F0_S { unsigned int d[5]; W11_103E02F0_S(const W11_103E02F0_S&); ~W11_103E02F0_S(); };
template<class T> struct W11_TA_103E02F0 : public W11_FA_text_103DFF70 {
    W11_TA_103E02F0(const W11_TA_103E02F0& Other) : W11_FA_text_103DFF70(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W11_TA_103E02F0<W11_103E02F0_S> w11_use_103E02F0(const W11_TA_103E02F0<W11_103E02F0_S>& o) { return W11_TA_103E02F0<W11_103E02F0_S>(o); }

// --- repacked from Worker 4 Wave 11 (0x103E0690) ---
struct W11_103E0690_S { unsigned int d[9]; W11_103E0690_S(const W11_103E0690_S&); ~W11_103E0690_S(); };
template<class T> struct W11_TA_103E0690 : public W11_FA_text_103DFF70 {
    W11_TA_103E0690(const W11_TA_103E0690& Other) : W11_FA_text_103DFF70(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W11_TA_103E0690<W11_103E0690_S> w11_use_103E0690(const W11_TA_103E0690<W11_103E0690_S>& o) { return W11_TA_103E0690<W11_103E0690_S>(o); }

// --- repacked from text_103DFF70.obj (0x103E03C0) ---
extern "C" void* __cdecl _func_10469380(void*, const void*, int);
struct W12_FArray_3E03C0 {
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) W12_FArray_3E03C0(int InNum, int ElementSize);
    __declspec(dllimport) ~W12_FArray_3E03C0();
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
template<class T> struct W12_TArray_3E03C0;
template<class T> inline void* operator new(unsigned int Size, W12_TArray_3E03C0<T>& Array) {
    int Index = Array.Add(1, Size);
    return (char*)Array.Data + Index * Size;
}
struct W12_TByteArr_3E03C0 : public W12_FArray_3E03C0 {
    W12_TByteArr_3E03C0(const W12_TByteArr_3E03C0& O) : W12_FArray_3E03C0(O.ArrayNum, 1) {
        _func_10469380(Data, O.Data, ArrayNum);
    }
    ~W12_TByteArr_3E03C0();
};
struct W12_Elem16_3E03C0 {
    int f0;
    W12_TByteArr_3E03C0 f4;
    W12_Elem16_3E03C0(const W12_Elem16_3E03C0& O) : f0(O.f0), f4(O.f4) {}
    ~W12_Elem16_3E03C0();
};
template<class T> struct W12_TArray_3E03C0 : public W12_FArray_3E03C0 {
    W12_TArray_3E03C0(const W12_TArray_3E03C0& O) : W12_FArray_3E03C0(O.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < O.ArrayNum; i++)
            new (*this) T(((const T*)O.Data)[i]);
    }
};
template struct W12_TArray_3E03C0<W12_Elem16_3E03C0>;

