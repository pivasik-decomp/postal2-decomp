// --- repacked from src/auto/core/w254_func_1016B670.cpp (0x1016B670) ---
extern "C" void func_1016E1D0(void* p);
extern "C" const wchar_t S_FMT[];
extern "C" const wchar_t S_FUNC[];
extern "C" void appUnwindf(const wchar_t* Fmt, ...);
struct Base6B670 {
    virtual ~Base6B670();
    char pad[0x30];
    Base6B670() {}
};
struct Obj1016B670 : Base6B670 {
    int f34;
    Obj1016B670();
};
Obj1016B670::Obj1016B670() {
    try {
        func_1016E1D0(this);
        f34 = 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(S_FMT, S_FUNC);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_1016B740.cpp (0x1016B740) ---
extern "C" int appStrlen(const wchar_t* S);
extern "C" void appMemcpy(void* Dst, const void* Src, int Count);
extern "C" void* D_1019FE08[];
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElemSize);
    ~FArray();
    FArray(int InNum, int ElemSize) : Data(0), ArrayNum(InNum), ArrayMax(InNum) {
        Realloc(ElemSize);
    }
};
struct TArrayChar : FArray {
    TArrayChar(int InNum) : FArray(InNum, 2) {}
};
struct FString : TArrayChar {
    FString(const wchar_t* In)
    : TArrayChar(*In ? appStrlen(In) + 1 : 0) {
        if (ArrayNum)
            appMemcpy(Data, In, ArrayNum * 2);
    }
};
struct BaseA {
    virtual ~BaseA();
    char pad[0x24];
    BaseA() {}
};
struct BaseB {
    virtual void v0();
    char pad[0x8];
    BaseB() { *(void***)this = D_1019FE08; }
};
struct Obj1016B740 : BaseA, BaseB {
    FString s;
    Obj1016B740(const wchar_t* In);
};
Obj1016B740::Obj1016B740(const wchar_t* In) : BaseA(), BaseB(), s(In) {}

// --- repacked from src/auto/core/w254_func_1016B830.cpp (0x1016B830) ---
struct BaseB830 {
    virtual ~BaseB830();
    BaseB830();
};
struct Obj1016B830 : BaseB830 {
    Obj1016B830();
};
Obj1016B830::Obj1016B830() : BaseB830() {}

// --- repacked from src/auto/core/w254_func_1016B8A0.cpp (0x1016B8A0) ---
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" FMalloc* GMalloc;
extern "C" void appFailAssert(const char* Expr, const char* File, int Line);
extern "C" const char S_FILE[];
extern "C" const char S_E1[];
extern "C" const char S_E2[];
struct FArray_1016B8A0 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int Index, int Count, int ElementSize);
    ~FArray_1016B8A0() {
        if (Data) {
            GMalloc->Free(Data);
        }
        Data = 0;
        ArrayMax = 0;
        ArrayNum = 0;
    }
};
struct TArrayPtr : FArray_1016B8A0 {
    ~TArrayPtr() {
        int Count = ArrayNum;
        if (Count < 0)
            appFailAssert(S_E1, S_FILE, 0x211);
        if (Count > ArrayNum)
            appFailAssert(S_E2, S_FILE, 0x212);
        Remove(0, Count, 4);
    }
};
struct Obj1016B8A0 {
    TArrayPtr a;
    ~Obj1016B8A0();
};
Obj1016B8A0::~Obj1016B8A0() {}

// --- repacked from src/auto/core/w254_func_1016B990.cpp (0x1016B990) ---
struct FArray_1016B990 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int Index, int Count, int ElementSize);
    ~FArray_1016B990() {
        if (Data) {
            GMalloc->Free(Data);
        }
        Data = 0;
        ArrayMax = 0;
        ArrayNum = 0;
    }
};
struct TArrayElem : FArray_1016B990 {
    ~TArrayElem() {
        int Count = ArrayNum;
        if (Count < 0)
            appFailAssert(S_E1, S_FILE, 0x211);
        if (Count > ArrayNum)
            appFailAssert(S_E2, S_FILE, 0x212);
        Remove(0, Count, 16);
    }
};
struct Obj1016B990 {
    TArrayElem a;
    ~Obj1016B990();
};
Obj1016B990::~Obj1016B990() {}

// --- repacked from src/auto/core/w254_func_1016BA80.cpp (0x1016BA80) ---
struct FArray_1016BA80 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int Index, int Count, int ElementSize);
    ~FArray_1016BA80() {
        if (Data) {
            GMalloc->Free(Data);
        }
        Data = 0;
        ArrayMax = 0;
        ArrayNum = 0;
    }
};
struct TArrayElem_1016BA80 : FArray_1016BA80 {
    ~TArrayElem_1016BA80() {
        int Count = ArrayNum;
        if (Count < 0)
            appFailAssert(S_E1, S_FILE, 0x211);
        if (Count > ArrayNum)
            appFailAssert(S_E2, S_FILE, 0x212);
        Remove(0, Count, 12);
    }
};
struct Obj1016BA80 {
    TArrayElem_1016BA80 a;
    ~Obj1016BA80();
};
Obj1016BA80::~Obj1016BA80() {}

// --- repacked from src/auto/core/w254_func_1016BB70.cpp (0x1016BB70) ---
struct FMalloc_1016BB70 {
    virtual void v0();
    virtual void v1();
    virtual void Free(void* p);
};
struct FArray_1016BB70 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray_1016BB70() {
        if (Data)
            GMalloc->Free(Data);
        Data = 0;
        ArrayMax = 0;
        ArrayNum = 0;
    }
};
struct Arr1016BB70 : public FArray_1016BB70 {
    void Remove(int Index, int Count);
    ~Arr1016BB70();
};
Arr1016BB70::~Arr1016BB70() {
    Remove(0, ArrayNum);
}

// --- repacked from src/auto/core/w254_func_1016BC10.cpp (0x1016BC10) ---
struct FMalloc_1016BC10 {
    virtual void v0();
    virtual void v1();
    virtual void Free(void* p);
};
struct FArray_1016BC10 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray_1016BC10() {
        if (Data)
            GMalloc->Free(Data);
        Data = 0;
        ArrayMax = 0;
        ArrayNum = 0;
    }
};
struct Arr1016BC10 : public FArray_1016BC10 {
    void Remove(int Index, int Count);
    ~Arr1016BC10();
};
Arr1016BC10::~Arr1016BC10() {
    Remove(0, ArrayNum);
}

// --- repacked from src/auto/core/w254_func_1016BCB0.cpp (0x1016BCB0) ---
struct FArray_1016BCB0 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int Index, int Count, int ElementSize);
    ~FArray_1016BCB0() {
        if (Data) {
            GMalloc->Free(Data);
        }
        Data = 0;
        ArrayMax = 0;
        ArrayNum = 0;
    }
};
struct TArrayElem_1016BCB0 : FArray_1016BCB0 {
    ~TArrayElem_1016BCB0() {
        int Count = ArrayNum;
        if (Count < 0)
            appFailAssert(S_E1, S_FILE, 0x211);
        if (Count > ArrayNum)
            appFailAssert(S_E2, S_FILE, 0x212);
        Remove(0, Count, 16);
    }
};
struct Obj1016BCB0 {
    TArrayElem_1016BCB0 a;
    ~Obj1016BCB0();
};
Obj1016BCB0::~Obj1016BCB0() {}

// --- repacked from src/auto/core/w254_func_1016BDA0.cpp (0x1016BDA0) ---
struct FMalloc_1016BDA0 {
    virtual void v0();
    virtual void v1();
    virtual void Free(void* p);
};
struct FArray_1016BDA0 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray_1016BDA0() {
        if (Data)
            GMalloc->Free(Data);
        Data = 0;
        ArrayMax = 0;
        ArrayNum = 0;
    }
};
struct Arr1016BDA0 : public FArray_1016BDA0 {
    void Remove(int Index, int Count);
    ~Arr1016BDA0();
};
Arr1016BDA0::~Arr1016BDA0() {
    Remove(0, ArrayNum);
}

// --- repacked from src/auto/core/w254_func_1016BE40.cpp (0x1016BE40) ---
struct FMalloc_1016BE40 {
    virtual void v0(); virtual void v1(); virtual void Free(void* p);
};
struct FArray_1016BE40 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray_1016BE40();
};
struct MapBase {
    FArray_1016BE40 Pairs;
    int* Hash;
    int HashCount;
    ~MapBase() {
        if (Hash)
            GMalloc->Free(Hash);
        Hash = 0;
        HashCount = 0;
    }
};
struct Obj1016BE40 : public MapBase {
    ~Obj1016BE40();
};
Obj1016BE40::~Obj1016BE40() {}

// --- repacked from src/auto/core/w254_func_1016BF30.cpp (0x1016BF30) ---
struct FMalloc_1016BF30 {
    virtual void v0(); virtual void v1(); virtual void Free(void* p);
};
struct FArray_1016BF30 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray_1016BF30();
};
struct Obj1016BF30 {
    FArray_1016BF30 Pairs;
    int* Hash;
    int HashCount;
    ~Obj1016BF30();
};
Obj1016BF30::~Obj1016BF30() {
    if (Hash)
        GMalloc->Free(Hash);
    Hash = 0;
    HashCount = 0;
}

// --- repacked from src/auto/core/w254_func_1016BFC0.cpp (0x1016BFC0) ---
struct FArray_1016BFC0 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int Index, int Count);
    ~FArray_1016BFC0() {
        if (Data) {
            GMalloc->Free(Data);
        }
        Data = 0;
        ArrayMax = 0;
        ArrayNum = 0;
    }
};
struct TArrayPair : FArray_1016BFC0 {
    ~TArrayPair() {
        Remove(0, ArrayNum);
    }
};
struct Obj1016BFC0 {
    TArrayPair Pairs;
    void* Hash;
    int HashCount;
    ~Obj1016BFC0() {
        if (Hash) {
            GMalloc->Free(Hash);
        }
        Hash = 0;
        HashCount = 0;
    }
};
void force_emit_6bfc0(Obj1016BFC0* p) {
    p->~Obj1016BFC0();
}

// --- repacked from src/auto/core/w254_func_1016C2E0.cpp (0x1016C2E0) ---
struct FArray_1016C2E0 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElemSize);
    ~FArray_1016C2E0();
};
struct FString_1016C2E0 : FArray_1016C2E0 {
    ~FString_1016C2E0() {
        ArrayNum = 0;
        ArrayMax = 0;
        Realloc(2);
    }
};
struct Obj1016C2E0 {
    int a;
    FString_1016C2E0 s;
    ~Obj1016C2E0();
};
Obj1016C2E0::~Obj1016C2E0() {}

// --- repacked from src/auto/core/w254_func_1016C370.cpp (0x1016C370) ---
struct FArray_1016C370 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElemSize);
    ~FArray_1016C370();
};
struct FString_1016C370 : FArray_1016C370 {
    ~FString_1016C370() {
        ArrayNum = 0;
        ArrayMax = 0;
        Realloc(2);
    }
};
struct Obj1016C370 {
    int f0;
    FString_1016C370 s1;
    FString_1016C370 s2;
    ~Obj1016C370();
};
Obj1016C370::~Obj1016C370() {}

// --- repacked from src/auto/core/w254_func_1016C5B0.cpp (0x1016C5B0) ---
extern "C" {
    extern int D_101F0008;
    extern void* D_102E6850;
    void __cdecl func_10178920(void*, int, int, int, int, int, int, int);
}
extern "C" void __cdecl func_1016C5B0(int Unused, int A, int B, int C) {
    func_10178920(&D_102E6850, A, B, C, 0, D_101F0008, 0, 0);
}
