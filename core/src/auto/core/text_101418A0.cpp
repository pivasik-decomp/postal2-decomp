extern "C" {
    extern const wchar_t D_101A1D58[];
    extern const wchar_t D_101A1D64[];
    extern const wchar_t D_101A1D78[];
    extern const char D_1019FFC8[];
    void __cdecl func_10163010(const wchar_t* Expr, const char* File, int Line);
}
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall func_101625B0(int Index, int Count, int ElementSize);
};
template<int N>
struct TArrayRemove_101418A0 : public FArray {
    void __thiscall Remove(int Index, int Count) {
        if (Index < 0) {
            func_10163010(D_101A1D58, D_1019FFC8, 0x210);
        }
        if (Index > ArrayNum) {
            func_10163010(D_101A1D64, D_1019FFC8, 0x211);
        }
        if (Index + Count > ArrayNum) {
            func_10163010(D_101A1D78, D_1019FFC8, 0x212);
        }
        func_101625B0(Index, Count, N);
    }
};
void (TArrayRemove_101418A0<12>::*p_101418A0)(int, int) = &TArrayRemove_101418A0<12>::Remove;
