// --- repacked from src/auto/core/w254_func_10174610.cpp (0x10174610) ---
extern "C" {
    extern const wchar_t D_1019FFC8[];
    extern const wchar_t D_101A1D58[];
    extern const wchar_t D_101A1D64[];
    extern const wchar_t D_101A1D78[];
    void __cdecl func_10163010(const wchar_t*, const wchar_t*, int);
}

struct Elem44 {
    char Pad[0x2c];
    ~Elem44();
};

struct FArray44 {
    Elem44* Data;
    int ArrayNum;
    int ArrayMax;
    void RemoveAux(int Index, int Count, int ElementSize);
    void func_10174610(int Index, int Count)
    {
        if (Index < 0)
            func_10163010(D_101A1D58, D_1019FFC8, 0x210);
        if (Index > ArrayNum)
            func_10163010(D_101A1D64, D_1019FFC8, 0x211);
        if (Index + Count > ArrayNum)
            func_10163010(D_101A1D78, D_1019FFC8, 0x212);
        for (int i = Index; i < Index + Count; i++)
            Data[i].~Elem44();
        RemoveAux(Index, Count, sizeof(Elem44));
    }
};

void force_emit_10174610(FArray44* a, int i, int c) { a->func_10174610(i, c); }
