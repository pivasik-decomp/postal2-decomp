// --- repacked from src/auto/core/w254_func_10178450.cpp (0x10178450) ---
struct UObject {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void v17() = 0;
    virtual void v18() = 0;
    virtual void v19() = 0;
    virtual void v20() = 0;
    virtual void v21() = 0;
    virtual void v22() = 0;
    virtual void LanguageChange() = 0;
};

struct FObjectIterator {
    void* Class;
    int Index;
    FObjectIterator(void* InClass);
    void operator++();
};

extern "C" {
    extern wchar_t D_101F26A8[];
    extern wchar_t D_101F0218[];
    extern wchar_t D_101F0018[];
    extern wchar_t D_101F0098[];
    extern wchar_t D_101F0118[];
    extern wchar_t D_101F0198[];
    extern UObject** D_102E776C;
    extern int D_102E7770;
    extern char D_102E6D60[];
    extern const wchar_t D_101A267C[];
    extern const wchar_t D_101A1860[];
    extern const wchar_t D_101A54A4[];
    extern const wchar_t D_101A54B0[];
    extern const wchar_t D_101ADC4C[];
    extern const wchar_t D_101ADC58[];
    extern const wchar_t D_101ADC18[];
    extern const wchar_t D_101A0014[];
    void __cdecl func_101662E0(const wchar_t*, const wchar_t*);
    int __cdecl func_1013A5E0(const wchar_t*, const wchar_t*);
    wchar_t* __cdecl func_1013A5B0(wchar_t*, const wchar_t*);
    const wchar_t* __cdecl func_10160280(const wchar_t*, const wchar_t*, int);
}

extern "C" void __cdecl func_10178450(const wchar_t* LanguageExt)
{
    try {
        if (func_1013A5E0(LanguageExt, D_101F26A8) != 0) {
            func_1013A5B0(D_101F26A8, LanguageExt);
            func_1013A5B0(D_101F0218, func_10160280(D_101A1860, D_101A267C, 0));
            func_1013A5B0(D_101F0018, func_10160280(D_101A54A4, D_101A267C, 0));
            func_1013A5B0(D_101F0098, func_10160280(D_101A54B0, D_101A267C, 0));
            func_1013A5B0(D_101F0118, func_10160280(D_101ADC4C, D_101A267C, 0));
            func_1013A5B0(D_101F0198, func_10160280(D_101ADC58, D_101A267C, 0));
            for (FObjectIterator It(D_102E6D60); It.Index < D_102E7770; ++It) {
                D_102E776C[It.Index]->LanguageChange();
            }
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        func_101662E0(D_101A0014, D_101ADC18);
        throw;
    }
}
