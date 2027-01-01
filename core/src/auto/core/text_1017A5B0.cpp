// --- repacked from src/auto/core/w254_func_1017A5B0.cpp (0x1017A5B0) ---
struct FObj {
    char Pad[0x1c];
    unsigned int Flags;
};
struct FNameEntry {
    int Index;
    unsigned int Flags;
};
struct FObjList {
    void ClearObj(int = 0);
};
struct FList2 {
    void Clear2(int = 0);
};
struct FList3 {
    void Clear3(int = 0);
};
struct FList4 {
    void Clear4(int = 0);
};
struct FObjIter {
    void* Class;
    int Index;
    FObjIter(void*);
    void operator++();
    operator int() const {
        extern int D_102E7770;
        return Index < D_102E7770;
    }
    FObj* operator*() const {
        extern FObj** D_102E776C;
        return D_102E776C[Index];
    }
};
struct UTrans {
    void Reset();
};
extern "C" {
    extern int D_102E6338;
    extern int D_102E6D58;
    extern int D_102E62E8;
    extern UTrans* D_102E62EC;
    extern int D_102E6D60;
    extern int D_102E7770;
    extern FObj** D_102E776C;
    extern int D_102E15F4;
    extern FNameEntry** D_102E15F0;
    extern int D_101F9764;
    extern FObjList D_102E6334;
    extern FList2 D_102E7C94;
    extern FObjList D_102E7784;
    extern FObjList D_102E81A4;
    extern FObjList D_102E6D54;
    extern FList3 D_102E7778;
    extern FList4 D_102E6844;
    extern int D_102E22D4;
    extern void* D_101F0000;
    extern const wchar_t D_101AA310[];
    extern const wchar_t D_101AB3C8[];
    extern const wchar_t D_101AB3E0[];
    extern const wchar_t D_101AB384[];
    extern const wchar_t D_101AB400[];
    extern const wchar_t D_101AB398[];
    extern const wchar_t D_101A0014[];
    void __cdecl func_101662E0(const wchar_t*, const wchar_t*);
    void __cdecl func_10163010(const wchar_t*, const wchar_t*, int);
    void __cdecl func_101738C0();
    void __cdecl func_101605A0(void*, int, const wchar_t*, ...);
}
extern "C" void __cdecl func_1017A5B0()
{
    try {
        if (D_102E6338)
            func_10163010(D_101AB3C8, D_101AA310, 0x60d);
        if (D_102E6D58)
            func_10163010(D_101AB3E0, D_101AA310, 0x60e);
        if (D_102E62E8)
            func_10163010(D_101AB384, D_101AA310, 0x60f);

        D_102E62EC->Reset();

        for (FObjIter It(&D_102E6D60); It; ++It) {
            (*It)->Flags |= 0x42;
        }

        for (int i = 0; i < D_102E15F4; i++) {
            FNameEntry* e = D_102E15F0[i];
            if (e) e->Flags |= 0x2;
        }

        D_101F9764 = 1;
        func_101738C0();

        ((FObjList*)&D_102E776C)->ClearObj(0);
        D_102E6334.ClearObj(0);
        ((FObjList*)&D_102E776C)->ClearObj(0);
        D_102E7C94.Clear2(0);
        D_102E7784.ClearObj(0);
        D_102E81A4.ClearObj(0);
        D_102E6D54.ClearObj(0);
        D_102E7778.Clear3(0);
        D_102E6844.Clear4(0);
        D_102E22D4 = 0;

        func_101605A0(D_101F0000, 0x2fb, D_101AB400);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        func_101662E0(D_101A0014, D_101AB398);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_1017AC50.cpp (0x1017AC50) ---
extern "C" void __cdecl appUnwindf(const wchar_t* Fmt, ...);
extern "C" void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
extern "C" void __cdecl appThrowf(const wchar_t* Fmt, ...);
extern "C" const wchar_t* __cdecl func_10160220(const wchar_t* Key, const wchar_t* Section, int bForce);
extern "C" void __cdecl func_101755C0(int Flags, const wchar_t* Err, const wchar_t* Err2);
extern "C" const wchar_t _D_101A0014[];
extern "C" const wchar_t _D_101AC378[];
extern "C" const wchar_t _D_101A267C[];
extern "C" const wchar_t _D_101AC3C0[];
extern "C" const char _D_101AA310[];
extern "C" const char _D_101AC3B4[];
struct FObj1017AC50 {
    int IsA(FObj1017AC50* Base) const;
    const wchar_t* GetFullName(wchar_t* Str) const;
};
extern "C" FObj1017AC50* __cdecl func_1016A040(void* Outer, const wchar_t* Name, const wchar_t* Filename, int LoadFlags, void* Sandbox);
extern "C" FObj1017AC50* __cdecl func_1017AC50(FObj1017AC50* Class, void* InOuter, const wchar_t* Name, const wchar_t* Filename, int LoadFlags, void* Sandbox) {
    try {
        if (!Class) appFailAssert(_D_101AC3B4, _D_101AA310, 0x9a7);
        try {
            FObj1017AC50* Obj = func_1016A040(InOuter, Name, Filename, LoadFlags | 8, Sandbox);
            if (Obj && !Obj->IsA(Class)) {
                appThrowf(func_10160220(_D_101AC3C0, _D_101A267C, 0), Obj->GetFullName(0), Class->GetFullName(0));
            }
            return Obj;
        } catch (const wchar_t* Err) {
            func_101755C0(LoadFlags, Err, Err);
            return 0;
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(_D_101A0014, _D_101AC378);
        throw;
    }
}
