// --- repacked from src/auto/core/w254_func_1017B4B0.cpp (0x1017B4B0) ---
typedef int INT;
typedef unsigned short TCHAR;
struct UObj {
    void* vftable;    // +0x00
    INT Index;        // +0x04
    UObj* HashNext;   // +0x08
    void* StateFrame; // +0x0c
    void* _Linker;    // +0x10
    void* _LinkerIdx; // +0x14
    void* Outer;      // +0x18
    INT ObjectFlags;  // +0x1c
    INT NameIndex;    // +0x20
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101AA310[];
    extern TCHAR D_101ACD78[];
    extern TCHAR D_101ACDAC[];
    extern TCHAR D_101ACDBC[];
    extern UObj* D_102E22E8[4096];
    void __cdecl func_10163010(const TCHAR* Expr, const TCHAR* File, INT Line);
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101ACD78); throw; } }
extern "C" void __fastcall func_1017B4B0(UObj* This, INT /*edx*/, INT /*unused*/)
{
    guard(func_1017B4B0);
    INT iHash = This->NameIndex & 0xfff;
    UObj** Hash = &D_102E22E8[iHash];
    INT Removed = 0;
    while (*Hash)
    {
        if (*Hash != This)
        {
            Hash = &(*Hash)->HashNext;
        }
        else
        {
            *Hash = (*Hash)->HashNext;
            Removed++;
        }
    }
    if (!Removed)
        func_10163010(D_101ACDAC, D_101AA310, 0xce1);
    if (Removed != 1)
        func_10163010(D_101ACDBC, D_101AA310, 0xce2);
    unguard;
}

// --- repacked from src/auto/core/w254_func_1017B5E0.cpp (0x1017B5E0) ---
struct Target7B5E0 {
    void __thiscall Action();
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101AC44C[];
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101AC44C); throw; } }
extern "C" void __cdecl func_1017B5E0(Target7B5E0* Obj)
{
    guard(func_1017B5E0);
    Obj->Action();
    unguard;
}

// --- repacked from src/auto/core/w254_func_1017B690.cpp (0x1017B690) ---
extern "C" void appFree(void* Original);
struct FBase18 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual void Register(void* Obj);
};
struct FSub40 {
    int a, b;
    FSub40(int InName, int FindType);
};
struct FArrayBase {
    void* Data;
    int Num;
    int Max;
    FArrayBase() : Data(0), Num(0), Max(0) {}
    ~FArrayBase() { if (Data) appFree(Data); }
};
struct FSub60Mid : public FArrayBase {
    FSub60Mid() : FArrayBase() {}
    ~FSub60Mid() {}
};
struct FArr60 : public FSub60Mid {
    FArr60() : FSub60Mid() {}
};
struct FBase {
    int pad0[5];
    FBase18* p18;
    int pad1[6];
    FBase(int Flags);
    virtual ~FBase();
};
struct FDerived1017B690 : public FBase {
    int f34;      // 0x34
    int f38;      // 0x38
    int f3c;      // 0x3c
    FSub40 f40;   // 0x40
    int f48;      // 0x48
    int f4c[3];   // 0x4c..0x57
    int f58;      // 0x58
    int f5c;      // 0x5c
    FArr60 f60;   // 0x60

    FDerived1017B690(int a, int b, int c, int d);
    virtual ~FDerived1017B690();
};
FDerived1017B690::FDerived1017B690(int a, int b, int c, int d)
    : FBase(0)
    , f34(1)
    , f3c(d)
    , f40(c, 1)
    , f48(b)
    , f58(0)
    , f60()
{
    p18->Register(this);
}

// --- repacked from src/auto/core/w254_func_1017B8F0.cpp (0x1017B8F0) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    void appFailAssert(const char* Expr, const char* File, int Line);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const char _D_101AE398[];
    extern const char _D_101AEF20[];
    extern const char _D_101AEF28[];
    extern const wchar_t _D_101AF1A4[];
}
struct UProp1017B8F0 {
    int pad[27];
    void* f6c;
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void AddCppProperty(void* Property);
};
void UProp1017B8F0::AddCppProperty(void* Property) {
    try {
        if (f6c) appFailAssert(_D_101AEF20, _D_101AE398, 0x55f);
        if (!Property) appFailAssert(_D_101AEF28, _D_101AE398, 0x560);
        f6c = Property;
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AF1A4); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_1017BBA0.cpp (0x1017BBA0) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AEFD0[];
}
struct FArr { unsigned char* Data; int Num; };
struct UInner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual void ClearValue(void* Dest); // 0x7c
    int pad0[12];
    int ArrayDim;    // 0x34
    int ElementSize; // 0x38
};
struct UProp1017BBA0 {
    int pad0[13];
    int ArrayDim;     // 0x34
    int ElementSize;  // 0x38
    int pad1[12];
    UInner* Inner;    // 0x6c
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void ClearValue(void* Data);
};
void UProp1017BBA0::ClearValue(void* Data) {
    try {
        for (int i = 0; i < ArrayDim; i++) {
            FArr* Arr = (FArr*)((unsigned char*)Data + i * ElementSize);
            for (int j = 0; j < Arr->Num; j++) {
                Inner->ClearValue(Arr->Data + j * Inner->ArrayDim * Inner->ElementSize);
            }
        }
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AEFD0); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_1017BE50.cpp (0x1017BE50) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AECE0[];
}
struct UInner_1017BE50 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual void DestroyValue(void* Dest); // 0x7c
};
struct UProp1017BE50 {
    int pad0[13];
    int ArrayDim;     // 0x34
    int ElementSize;  // 0x38
    int pad1[12];
    UInner_1017BE50* Inner;    // 0x6c
    int Count;        // 0x70
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void ClearValue(void* Data);
};
void UProp1017BE50::ClearValue(void* Data) {
    try {
        for (int i = 0; i < Count; i++) {
            Inner->DestroyValue((unsigned char*)Data + i * ArrayDim * ElementSize);
        }
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AECE0); throw; }
    }
}
