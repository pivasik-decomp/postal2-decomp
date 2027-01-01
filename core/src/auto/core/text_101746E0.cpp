// --- repacked from src/auto/core/w254_func_101746E0.cpp (0x101746E0) ---
extern "C" {
    extern const wchar_t D_1019FFC8[];
    extern const wchar_t D_101A1D58[];
    extern const wchar_t D_101A1D64[];
    extern const wchar_t D_101A1D78[];
    void __cdecl func_10163010(const wchar_t*, const wchar_t*, int);
}

struct Elem60 {
    char Pad[0x3c];
    ~Elem60();
};

struct FArray60 {
    Elem60* Data;
    int ArrayNum;
    int ArrayMax;
    void RemoveAux(int Index, int Count, int ElementSize);
    void func_101746E0(int Index, int Count)
    {
        if (Index < 0)
            func_10163010(D_101A1D58, D_1019FFC8, 0x210);
        if (Index > ArrayNum)
            func_10163010(D_101A1D64, D_1019FFC8, 0x211);
        if (Index + Count > ArrayNum)
            func_10163010(D_101A1D78, D_1019FFC8, 0x212);
        for (int i = Index; i < Index + Count; i++)
            Data[i].~Elem60();
        RemoveAux(Index, Count, sizeof(Elem60));
    }
};

void force_emit_101746E0(FArray60* a, int i, int c) { a->func_101746E0(i, c); }
