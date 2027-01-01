// --- repacked from src/auto/core/w254_func_1015B740.cpp (0x1015B740) ---
extern "C" {
    extern const wchar_t D_1019FFC8[];
    extern const wchar_t D_101A1D58[];
    extern const wchar_t D_101A1D64[];
    extern const wchar_t D_101A1D78[];
    void __cdecl func_10163010(const wchar_t*, const wchar_t*, int);
}

struct FArrayPtr {
    void** Data;
    int ArrayNum;
    int ArrayMax;
    void RemoveAux(int Index, int Count, int ElementSize);
    void Remove(int Index, int Count = 1)
    {
        if (Index < 0)
            func_10163010(D_101A1D58, D_1019FFC8, 0x210);
        if (Index > ArrayNum)
            func_10163010(D_101A1D64, D_1019FFC8, 0x211);
        if (Index + Count > ArrayNum)
            func_10163010(D_101A1D78, D_1019FFC8, 0x212);
        RemoveAux(Index, Count, 4);
    }
    int func_1015B740(void* const& Item)
    {
        int OriginalNum = ArrayNum;
        for (int i = 0; i < ArrayNum; i++) {
            if (Data[i] == Item) {
                Remove(i--);
            }
        }
        return OriginalNum - ArrayNum;
    }
};

int force_emit_1015B740(FArrayPtr* a, void* const& x) { return a->func_1015B740(x); }
