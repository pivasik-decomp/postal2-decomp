/* 26 functions from 0x104CFAD0 to 0x104D0A80, found by Ghidra. */
#include "common.h"

// --- repacked from text_104CFAD0.obj (0x104CFB90) ---
struct W11_FArray_4CFB90 {
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) W11_FArray_4CFB90(int InNum, int ElementSize);
    __declspec(dllimport) ~W11_FArray_4CFB90();
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
template<class T> struct W11_TArray_4CFB90;
template<class T> inline void* operator new(unsigned int Size, W11_TArray_4CFB90<T>& Array) {
    int Index = Array.Add(1, Size);
    return (char*)Array.Data + Index * Size;
}
struct W11_FString_4CFB90 {
    void* Data; int Num; int Max;
    __declspec(dllimport) W11_FString_4CFB90(const W11_FString_4CFB90&);
    __declspec(dllimport) ~W11_FString_4CFB90();
};
struct W11_SubBase_4CFB90 {
    void* Data; int Num; int Max;
    W11_SubBase_4CFB90(const W11_SubBase_4CFB90&);
    ~W11_SubBase_4CFB90();
};
struct W11_SubMap_4CFB90 : public W11_SubBase_4CFB90 {
    void* Hash;
    int HashCount;
    void Rehash();
    W11_SubMap_4CFB90(const W11_SubMap_4CFB90& O) : W11_SubBase_4CFB90(O), Hash(0), HashCount(O.HashCount) { Rehash(); }
    ~W11_SubMap_4CFB90();
};
struct W11_Elem36_4CFB90 {
    int f0;
    W11_FString_4CFB90 f4;
    W11_SubMap_4CFB90 f10;
    W11_Elem36_4CFB90(const W11_Elem36_4CFB90& O) : f0(O.f0), f4(O.f4), f10(O.f10) {}
    ~W11_Elem36_4CFB90();
};
template<class T> struct W11_TArray_4CFB90 : public W11_FArray_4CFB90 {
    W11_TArray_4CFB90(const W11_TArray_4CFB90& O) : W11_FArray_4CFB90(O.ArrayNum, sizeof(T)) {
        ArrayNum = 0;
        for (int i = 0; i < O.ArrayNum; i++)
            new (*this) T(((const T*)O.Data)[i]);
    }
};
template struct W11_TArray_4CFB90<W11_Elem36_4CFB90>;



// --- repacked from Worker 4 tcc Wave 6 (0x104D07B0) ---
namespace rp_w6_104D07B0 {
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray();
};
struct TArr : public FArray {
    void Remove(int Index, int Count = 1);
    ~TArr() {
        Remove(0, ArrayNum);
    }
};
}
extern "C" void trig_rp_w6_104D07B0(rp_w6_104D07B0::TArr* a) { a->~TArr(); }

// --- repacked from Worker 4 tcc Wave 13 (0x104CFDC0) ---
namespace w4_tcc13_0x104CFDC0 {
    struct Base {
        Base(const Base&);
        ~Base();
        int pad0, pad4, pad8;
    };
    struct D : Base {
        int f0c;
        int f10;
        void init();
        D(const D& o) : Base(o) {
            f0c = 0;
            f10 = o.f10;
            init();
        }
    };
    D* copy(const D& o) { return new D(o); }
}

// --- repacked from Worker 4 tcc Wave 13 (0x104CFF70) ---
namespace w4_tcc13_0x104CFF70 {
    struct Base {
        Base(const Base&);
        ~Base();
        int pad0, pad4, pad8;
    };
    struct D : Base {
        int f0c;
        int f10;
        void init();
        D(const D& o) : Base(o) {
            f0c = 0;
            f10 = o.f10;
            init();
        }
    };
    D* copy(const D& o) { return new D(o); }
}

// --- repacked from Worker 4 tcc Wave 13 (0x104D0090) ---
namespace w4_tcc13_0x104D0090 {
    struct Base {
        Base(const Base&);
        ~Base();
        int pad0, pad4, pad8;
    };
    struct D : Base {
        int f0c;
        int f10;
        void init();
        D(const D& o) : Base(o) {
            f0c = 0;
            f10 = o.f10;
            init();
        }
    };
    D* copy(const D& o) { return new D(o); }
}

// --- repacked from Worker 4 tcc Wave 13 (0x104D03E0) ---
namespace w4_tcc13_0x104D03E0 {
    struct Base {
        Base(const Base&);
        ~Base();
        int pad0, pad4, pad8;
    };
    struct D : Base {
        int f0c;
        int f10;
        void init();
        D(const D& o) : Base(o) {
            f0c = 0;
            f10 = o.f10;
            init();
        }
    };
    D* copy(const D& o) { return new D(o); }
}

// --- repacked from Worker 4 tcc Wave 26 (0x104D0820) ---
namespace w26_104D0820 {
struct FArray {
    __declspec(dllimport) ~FArray();
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct TArr : public FArray {
    void __thiscall Remove(int Index, int Count);
    ~TArr();
};
TArr::~TArr() {
    Remove(0, ArrayNum);
}
}

// --- repacked from Worker 4 tcc Wave 26 (0x104D0890) ---
namespace w26_104D0890 {
struct FArray {
    __declspec(dllimport) ~FArray();
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct TArr : public FArray {
    void __thiscall Remove(int Index, int Count);
    ~TArr();
};
TArr::~TArr() {
    Remove(0, ArrayNum);
}
}

// --- repacked from Worker 4 tcc Wave 26 (0x104D0900) ---
namespace w26_104D0900 {
struct Mem { ~Mem(); };
struct Outer {
    Mem m;
    ~Outer();
};
Outer::~Outer() {}
}

// --- repacked from Worker 4 tcc Wave 26 (0x104D0960) ---
namespace w26_104D0960 {
struct Mem { ~Mem(); };
struct Outer {
    Mem m;
    ~Outer();
};
Outer::~Outer() {}
}

// --- repacked from Worker 4 tcc Wave 29 (0x104CFD30, 0x104CFE50, 0x104CFEE0, 0x104D0000) ---
namespace w29_104CFAD0 {
struct FArray {
    __declspec(dllimport) FArray();
    __declspec(dllimport) ~FArray();
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct TArrMap : public FArray {
    TArrMap() : FArray() {}
    ~TArrMap() {}
};
struct TMapBase_104CFD30 {
    TArrMap Pairs;
    int* Hash;
    int HashCount;
    void Relax();
    TMapBase_104CFD30();
    ~TMapBase_104CFD30();
};
TMapBase_104CFD30::TMapBase_104CFD30() : Pairs() { Hash = 0; HashCount = 8; Relax(); }
struct TMapBase_104CFE50 {
    TArrMap Pairs;
    int* Hash;
    int HashCount;
    void Relax();
    TMapBase_104CFE50();
    ~TMapBase_104CFE50();
};
TMapBase_104CFE50::TMapBase_104CFE50() : Pairs() { Hash = 0; HashCount = 8; Relax(); }
struct TMapBase_104CFEE0 {
    TArrMap Pairs;
    int* Hash;
    int HashCount;
    void Relax();
    TMapBase_104CFEE0();
    ~TMapBase_104CFEE0();
};
TMapBase_104CFEE0::TMapBase_104CFEE0() : Pairs() { Hash = 0; HashCount = 8; Relax(); }
struct TMapBase_104D0000 {
    TArrMap Pairs;
    int* Hash;
    int HashCount;
    void Relax();
    TMapBase_104D0000();
    ~TMapBase_104D0000();
};
TMapBase_104D0000::TMapBase_104D0000() : Pairs() { Hash = 0; HashCount = 8; Relax(); }
}

// --- repacked from Worker 4 tcc Wave 30 (0x104D0650, 0x104D0700) ---
namespace w30_104CFAD0 {
#pragma pack(push, 4)
struct FString {
    __declspec(dllimport) FString();
    __declspec(dllimport) FString(const wchar_t*);
    __declspec(dllimport) FString(const FString&);
    __declspec(dllimport) ~FString();
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct TArrBase {
    TArrBase(const TArrBase& o);
    ~TArrBase();
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct TMapCopy : public TArrBase {
    int* Hash;
    int HashCount;
    void Relax();
    TMapCopy(const TMapCopy& o) : TArrBase(o), Hash(0), HashCount(o.HashCount) {
        Relax();
    }
};
struct Pair_700 {
    int pad;
    FString Key;
    TMapCopy Val;
    Pair_700(const wchar_t* k, const TMapCopy& v);
};
Pair_700::Pair_700(const wchar_t* k, const TMapCopy& v) : Key(k), Val(v) {}
struct Pair_650 {
    int pad;
    FString Key;
    TMapCopy Val;
    Pair_650(const Pair_650& o);
};
Pair_650::Pair_650(const Pair_650& o) : pad(o.pad), Key(o.Key), Val(o.Val) {}
#pragma pack(pop)
}
