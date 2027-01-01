// --- repacked from src/auto/core/w254_func_10167050.cpp (0x10167050) ---
struct FMalloc {
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};

struct FArrayNames {
    void** Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int Slack);
};

struct FArrayInt {
    int* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int Slack);
};

extern "C" {
    extern int D_102E15E0;
    extern int D_102E15F4;
    extern FArrayNames D_102E15F0;
    extern FArrayInt D_102E15E4;
    extern void* D_101F0000;
    extern FMalloc* D_101F000C;
    extern const char D_101A8528[];
    extern const char D_101A3170[];
    extern const wchar_t D_101AA054[];
    extern const wchar_t D_101AA028[];
    extern const wchar_t D_101A0014[];
    void __cdecl func_101662E0(const wchar_t*, const wchar_t*);
    void __cdecl func_10163010(const char*, const char*, int);
    void __cdecl func_101605A0(void*, int, const wchar_t*);
}

extern "C" void __cdecl func_10167050()
{
    try {
        if (!D_102E15E0) {
            func_10163010(D_101A3170, D_101A8528, 0xa0);
        }
        for (int i = 0; i < D_102E15F4; i++) {
            if (D_102E15F0.Data[i]) {
                D_101F000C->Free(D_102E15F0.Data[i]);
            }
        }
        D_102E15F0.Empty(0);
        D_102E15E4.Empty(0);
        D_102E15E0 = 0;
        func_101605A0(D_101F0000, 0x2fb, D_101AA054);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        func_101662E0(D_101A0014, D_101AA028);
        throw;
    }
}
