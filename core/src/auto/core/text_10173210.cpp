// --- repacked from src/auto/core/w254_func_10173210.cpp (0x10173210) ---
extern "C" void __cdecl appUnwindf(const wchar_t* Fmt, ...);
extern "C" const wchar_t _D_101A0014[];
extern "C" const wchar_t _D_101AD554[];
extern "C" const wchar_t _D_101AAE64[];
extern "C" const wchar_t _D_1019FF84[];
extern "C" int _D_102E6D60;
extern "C" wchar_t** _D_102E15F0;
extern "C" int __cdecl func_10161000(const wchar_t* File, const wchar_t* Key, void* OutStr);

struct FString10173210 {
    const wchar_t* Data;
    int Num;
    int Max;
    FString10173210();
    FString10173210(const wchar_t* S);
    ~FString10173210();
    const wchar_t* operator*() const {
        return Num ? Data : _D_1019FF84;
    }
    FString10173210 operator+(const wchar_t* S) const;
};

struct FProp10173210 {
    int p04[5];
    void* Outer;
    int p1c;
    int NameIdx;
    int p24[2];
    FProp10173210* Next;
    int p30[6];
    int Offset;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38();
    virtual void ImportText(const wchar_t* Buf, void* Data, int Flags);
};

struct FFieldIter10173210 {
    void* Struct;
    FProp10173210* Cur;
    FFieldIter10173210(void* InClass);
    void IterateToNext();
    operator bool() const { return Cur != 0; }
};

struct FObj10173210 {
    int p00[9];
    void* Class;
    void LoadConfig(const wchar_t* Section);
};

void FObj10173210::LoadConfig(const wchar_t* Section) {
    try {
        if (!Section) return;
        for (FFieldIter10173210 It(Class); It; ) {
            FProp10173210* P = It.Cur;
            if (P->Outer != &_D_102E6D60) {
                FString10173210 Value;
                if (func_10161000(Section, *(FString10173210(_D_102E15F0[P->NameIdx] + 6) + _D_101AAE64), &Value)) {
                    P->ImportText(*Value, (char*)this + P->Offset, 1);
                }
            }
            It.Cur = P->Next;
            It.IterateToNext();
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(_D_101A0014, _D_101AD554);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_101733E0.cpp (0x101733E0) ---
extern "C" {
    extern char D_1019FFC8[];
    extern char D_101A1D38[];
    void __cdecl func_10163010(const char*, const char*, int);
}

struct FArray {
    void** Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int Index, int Count);
    void* func_101733E0();
};

void* FArray::func_101733E0() {
    if (ArrayNum <= 0) {
        func_10163010(D_101A1D38, D_1019FFC8, 0x19b);
    }
    void* Result = Data[ArrayNum - 1];
    Remove(ArrayNum - 1, 1);
    return Result;
}
