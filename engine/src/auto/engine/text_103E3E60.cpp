/* 29 functions from 0x103E3E60 to 0x103E4E60, found by Ghidra. */
// #include "common.h" // omitted for repacked unit

// --- repacked from cc4_fstr_ctors.cpp (0x103E3E60) ---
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

class FString {
    void* Data;
    int ArrayNum;
    int ArrayMax;
public:
    __declspec(dllimport) FString(const FString& Other);
    __declspec(dllimport) FString();
    ~FString();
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

// 103E3E60@4 (160 B, 5r)
template struct TArrayObj<FString>;

// 103FC580@4 (110 B, 4r)
struct S_2FStr {
    int f00;
    FString s1;
    FString s2;
    S_2FStr(const S_2FStr& o);
};
S_2FStr::S_2FStr(const S_2FStr& o) : f00(o.f00), s1(o.s1), s2(o.s2) {}

// 103F27E0 / 103EBDD0 (101 B, 5r): 3x FString()
struct S_3FStrDef {
    FString s1;
    FString s2;
    FString s3;
    S_3FStrDef();
};
S_3FStrDef::S_3FStrDef() {}

// --- repacked from Worker 4 Wave 9 (0x103E3F30) ---
struct W9_3F30_S12 { unsigned int d[3]; W9_3F30_S12(const W9_3F30_S12&); ~W9_3F30_S12(); };
class Elem_103E3F30 {
public:
    W9_3F30_S12 s04;
    int i10, i14, i18;
    virtual ~Elem_103E3F30();
};
template<class T> class TArray_3F30 : public FArray {
public:
    TArray_3F30(const TArray_3F30& Other) : FArray(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++) {
            int idx = Add(1, sizeof(T));
            new ((T*)Data + idx) T(((const T*)Other.Data)[i]);
        }
    }
};
TArray_3F30<Elem_103E3F30>* w9_emit_103E3F30(const TArray_3F30<Elem_103E3F30>& o) { return new TArray_3F30<Elem_103E3F30>(o); }

// --- repacked from Worker 4 Wave 11 (0x103E43B0) ---
struct __declspec(dllimport) W11_FA_text_103E3E60 { void* Data; int ArrayNum; int ArrayMax; W11_FA_text_103E3E60(int InNum, int ElementSize); int Add(int Count, int ElementSize); ~W11_FA_text_103E3E60(); };
struct W11_103E43B0_S { unsigned int d[22]; W11_103E43B0_S(const W11_103E43B0_S&); ~W11_103E43B0_S(); };
template<class T> struct W11_TA_103E43B0 : public W11_FA_text_103E3E60 {
    W11_TA_103E43B0(const W11_TA_103E43B0& Other) : W11_FA_text_103E3E60(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W11_TA_103E43B0<W11_103E43B0_S> w11_use_103E43B0(const W11_TA_103E43B0<W11_103E43B0_S>& o) { return W11_TA_103E43B0<W11_103E43B0_S>(o); }

// --- repacked from Worker 4 Wave 11 (0x103E47A0) ---
struct W11_103E47A0_S { unsigned int d[26]; W11_103E47A0_S(const W11_103E47A0_S&); ~W11_103E47A0_S(); };
template<class T> struct W11_TA_103E47A0 : public W11_FA_text_103E3E60 {
    W11_TA_103E47A0(const W11_TA_103E47A0& Other) : W11_FA_text_103E3E60(Other.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < Other.ArrayNum; i++)
            new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
    }
};
W11_TA_103E47A0<W11_103E47A0_S> w11_use_103E47A0(const W11_TA_103E47A0<W11_103E47A0_S>& o) { return W11_TA_103E47A0<W11_103E47A0_S>(o); }

// --- repacked from Worker 4 Wave 27 (0x103E49E0) ---
struct W27_Base_103E49E0 { W27_Base_103E49E0(int); ~W27_Base_103E49E0(); };
struct __declspec(dllexport) W27_Ctor_103E49E0 : public W27_Base_103E49E0 { W27_Ctor_103E49E0(int x) : W27_Base_103E49E0(x) {} };

// --- repacked from Worker 4 Wave 27 (0x103E4AA0) ---
struct W27_Base_103E4AA0 { W27_Base_103E4AA0(int); ~W27_Base_103E4AA0(); };
struct __declspec(dllexport) W27_Ctor_103E4AA0 : public W27_Base_103E4AA0 { W27_Ctor_103E4AA0(int x) : W27_Base_103E4AA0(x) {} };

// --- repacked from Worker 4 Wave 27 (0x103E4B00) ---
struct W27_Base_103E4B00 { W27_Base_103E4B00(int); ~W27_Base_103E4B00(); };
struct __declspec(dllexport) W27_Ctor_103E4B00 : public W27_Base_103E4B00 { W27_Ctor_103E4B00(int x) : W27_Base_103E4B00(x) {} };

// --- repacked from Worker 4 Wave 27 (0x103E4B60) ---
struct W27_Base_103E4B60 { W27_Base_103E4B60(int); ~W27_Base_103E4B60(); };
struct __declspec(dllexport) W27_Ctor_103E4B60 : public W27_Base_103E4B60 { W27_Ctor_103E4B60(int x) : W27_Base_103E4B60(x) {} };

// --- repacked from Worker 4 Wave 27 (0x103E4C20) ---
struct W27_Base_103E4C20 { W27_Base_103E4C20(int); ~W27_Base_103E4C20(); };
struct __declspec(dllexport) W27_Ctor_103E4C20 : public W27_Base_103E4C20 { W27_Ctor_103E4C20(int x) : W27_Base_103E4C20(x) {} };

// --- repacked from Worker 4 Wave 27 (0x103E4CE0) ---
struct W27_Base_103E4CE0 { W27_Base_103E4CE0(int); ~W27_Base_103E4CE0(); };
struct __declspec(dllexport) W27_Ctor_103E4CE0 : public W27_Base_103E4CE0 { W27_Ctor_103E4CE0(int x) : W27_Base_103E4CE0(x) {} };

// --- repacked from Worker 4 Wave 27 (0x103E4DA0) ---
struct W27_Base_103E4DA0 { W27_Base_103E4DA0(int); ~W27_Base_103E4DA0(); };
struct __declspec(dllexport) W27_Ctor_103E4DA0 : public W27_Base_103E4DA0 { W27_Ctor_103E4DA0(int x) : W27_Base_103E4DA0(x) {} };

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);

// --- repacked from Worker 4 Wave 43 (0x103E4860) ---
struct W43_T_103E4860 : public FArray {
    W43_T_103E4860(const W43_T_103E4860& Other);
};
W43_T_103E4860::W43_T_103E4860(const W43_T_103E4860& Other) : FArray(Other.ArrayNum, 1) {
    memcpy(Data, Other.Data, ArrayNum);
}
