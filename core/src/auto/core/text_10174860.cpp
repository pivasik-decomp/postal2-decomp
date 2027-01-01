// --- repacked from src/auto/core/w254_func_10174860.cpp (0x10174860) ---
extern "C" void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
extern "C" const char _D_1019FFC8[];
extern "C" const char _D_101A1D58[];
extern "C" const char _D_101A1D64[];
extern "C" const char _D_101A1D78[];

struct FInnerBase10174860 {
    void* Data;
    int Num;
    int Max;
    ~FInnerBase10174860() {
        EmptyData();
    }
    void Realloc(int ElemSize);
    void EmptyData();
};

struct FInnerArr10174860 : public FInnerBase10174860 {
    ~FInnerArr10174860() {
        Num = 0;
        Max = 0;
        Realloc(2);
    }
};

struct FElem10174860 {
    int f00;
    FInnerArr10174860 Str;
    int f10;
    ~FElem10174860() {}
};

struct FArr10174860 {
    FElem10174860* Data;
    int Num;
    int Max;
    void RawRemove(int Index, int Count, int ElemSize);
    void Remove(int Index, int Count);
};

void FArr10174860::Remove(int Index, int Count) {
    if (Index < 0) appFailAssert(_D_101A1D58, _D_1019FFC8, 0x210);
    if (Index > Num) appFailAssert(_D_101A1D64, _D_1019FFC8, 0x211);
    if (Index + Count > Num) appFailAssert(_D_101A1D78, _D_1019FFC8, 0x212);
    for (int i = Index; i < Index + Count; i++) {
        Data[i].~FElem10174860();
    }
    RawRemove(Index, Count, 0x14);
}

// --- repacked from src/auto/core/w254_func_101749B0.cpp (0x101749B0) ---
extern "C" {
    extern const wchar_t D_1019FFC8[];
    extern const wchar_t D_101A1D58[];
    extern const wchar_t D_101A1D64[];
    extern const wchar_t D_101A1D78[];
    void __cdecl func_10163010(const wchar_t*, const wchar_t*, int);
}

struct Elem28 {
    char Pad[0x1c];
    ~Elem28();
};

struct FArray28 {
    Elem28* Data;
    int ArrayNum;
    int ArrayMax;
    void RemoveAux(int Index, int Count, int ElementSize);
    void func_101749B0(int Index, int Count)
    {
        if (Index < 0)
            func_10163010(D_101A1D58, D_1019FFC8, 0x210);
        if (Index > ArrayNum)
            func_10163010(D_101A1D64, D_1019FFC8, 0x211);
        if (Index + Count > ArrayNum)
            func_10163010(D_101A1D78, D_1019FFC8, 0x212);
        for (int i = Index; i < Index + Count; i++)
            Data[i].~Elem28();
        RemoveAux(Index, Count, sizeof(Elem28));
    }
};

void force_emit_101749B0(FArray28* a, int i, int c) { a->func_101749B0(i, c); }
