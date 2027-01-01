// --- repacked from src/auto/core/w254_func_10183240.cpp (0x10183240) ---
typedef unsigned char BYTE;
struct FArchive {
    unsigned char pad00[0x10];
    int ArIsLoading;
};
extern "C" void __cdecl func_1016C8F0(FArchive& Ar, int& V);
extern "C" void __cdecl func_101369B0(void* Dest, int Count);
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
    void Empty(int ElementSize, int Slack = 0) {
        ArrayNum = 0;
        ArrayMax = Slack;
        Realloc(ElementSize);
    }
    int Add(int Count, int ElementSize) {
        int i = ArrayNum;
        if ((ArrayNum += Count) > ArrayMax) {
            ArrayMax = ArrayNum + 3 * ArrayNum / 8 + 32;
            Realloc(ElementSize);
        }
        return i;
    }
    int AddZeroed(int ElementSize, int n = 1) {
        int i = Add(n, ElementSize);
        func_101369B0((BYTE*)Data + i * ElementSize, n * ElementSize);
        return i;
    }
};
struct UProperty {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void SerializeItem(FArchive& Ar, void* Value, int MaxReadBytes);
    unsigned char pad04[0x34];
    int ElementSize;
};
struct UArrayProperty {
    unsigned char pad00[0x6c];
    UProperty* Inner;
    void __thiscall SerializeItem(FArchive& Ar, void* Value, int MaxReadBytes);
};
void UArrayProperty::SerializeItem(FArchive& Ar, void* Value, int MaxReadBytes) {
    FArray* Array = (FArray*)Value;
    int ElementSize = Inner->ElementSize;
    int ValueNum = Array->ArrayNum;
    func_1016C8F0(Ar, ValueNum);
    if (Ar.ArIsLoading) {
        Array->Empty(ElementSize);
        Array->AddZeroed(ElementSize, ValueNum);
    }
    BYTE* Data = (BYTE*)Array->Data;
    for (int i = 0; i < ValueNum; i++) {
        Inner->SerializeItem(Ar, Data, MaxReadBytes > 0 ? MaxReadBytes / ValueNum : 0);
        Data += ElementSize;
    }
}

// --- repacked from src/auto/core/w254_func_101825E0.cpp (0x101825E0) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AF054[];
}
struct FArchive_101825E0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual FArchive_101825E0& operator<<(void*& Ptr);
};
struct UBaseProp {
    void Serialize(FArchive_101825E0& Ar);
};
struct UProp101825E0 : public UBaseProp {
    int pad[27];   // 0x00..0x6b
    void* f6c;     // 0x6c
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void Serialize(FArchive_101825E0& Ar);
};
void UProp101825E0::Serialize(FArchive_101825E0& Ar) {
    try {
        UBaseProp::Serialize(Ar);
        Ar << f6c;
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        try {
            appUnwindf(_D_101A3614, GetFullName(0));
        }
        catch (const wchar_t* Err) {
            throw Err;
        }
        catch (...) {
            appUnwindf(_D_101A0014, _D_101AF054);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_101826F0.cpp (0x101826F0) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    void helper_1011F4E0(void* Ar, void* Ptr);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AE428[];
}
struct FArchive_101826F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual FArchive_101826F0& operator<<(void*& Ptr);
    int pad0[3];
    int IsLoading; int IsSaving;
};
struct UBaseProp_101826F0 { void Serialize(FArchive_101826F0& Ar); };
struct UProp101826F0 : public UBaseProp_101826F0 {
    int pad[27]; void* f6c;
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void Serialize(FArchive_101826F0& Ar);
};
void UProp101826F0::Serialize(FArchive_101826F0& Ar) {
    try {
        UBaseProp_101826F0::Serialize(Ar);
        if (!Ar.IsLoading && !Ar.IsSaving) helper_1011F4E0(&Ar, &f6c);
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AE428); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_10182810.cpp (0x10182810) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101ADF1C[];
}
struct FArchive_10182810 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual FArchive_10182810& operator<<(void*& Ptr);
};
struct UBaseProp_10182810 {
    void Serialize(FArchive_10182810& Ar);
};
struct UProp10182810 : public UBaseProp_10182810 {
    int pad[27];   // 0x00..0x6b
    void* f6c;     // 0x6c
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void Serialize(FArchive_10182810& Ar);
};
void UProp10182810::Serialize(FArchive_10182810& Ar) {
    try {
        UBaseProp_10182810::Serialize(Ar);
        Ar << f6c;
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        try {
            appUnwindf(_D_101A3614, GetFullName(0));
        }
        catch (const wchar_t* Err) {
            throw Err;
        }
        catch (...) {
            appUnwindf(_D_101A0014, _D_101ADF1C);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_10182A50.cpp (0x10182A50) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AE2F4[];
}
struct FArchive_10182A50 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual FArchive_10182A50& operator<<(void*& Ptr);
};
struct UBaseProp_10182A50 {
    void Serialize(FArchive_10182A50& Ar);
};
struct UProp10182A50 : public UBaseProp_10182A50 {
    int pad[27];   // 0x00..0x6b
    void* f6c;     // 0x6c
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void Serialize(FArchive_10182A50& Ar);
};
void UProp10182A50::Serialize(FArchive_10182A50& Ar) {
    try {
        UBaseProp_10182A50::Serialize(Ar);
        Ar << f6c;
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        try {
            appUnwindf(_D_101A3614, GetFullName(0));
        }
        catch (const wchar_t* Err) {
            throw Err;
        }
        catch (...) {
            appUnwindf(_D_101A0014, _D_101AE2F4);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_10182B60.cpp (0x10182B60) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    void helper_1011F4C0(void* Ar, void* Ptr);
    void helper_1011F4E0(void* Ar, void* Ptr);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AED7C[];
}
struct FArchive_10182B60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual FArchive_10182B60& operator<<(void*& Ptr);
    int pad0[2];
    int IsLoading; // 0x10
    int IsSaving;  // 0x14
};
struct UBaseProp_10182B60 {
    void Serialize(FArchive_10182B60& Ar);
};
struct UProp10182B60 : public UBaseProp_10182B60 {
    int pad[27];
    void* f6c;
    void* f70;
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void Serialize(FArchive_10182B60& Ar);
};
void UProp10182B60::Serialize(FArchive_10182B60& Ar) {
    try {
        UBaseProp_10182B60::Serialize(Ar);
        helper_1011F4C0(&(Ar << f6c), &f70);
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AED7C); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_10182C80.cpp (0x10182C80) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    void helper_1011F4C0(void* Ar, void* Ptr);
    void helper_1011F4E0(void* Ar, void* Ptr);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AF298[];
}
struct FArchive_10182C80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual FArchive_10182C80& operator<<(void*& Ptr);
    int pad0[2];
    int IsLoading; // 0x10
    int IsSaving;  // 0x14
};
struct UBaseProp_10182C80 {
    void Serialize(FArchive_10182C80& Ar);
};
struct UProp10182C80 : public UBaseProp_10182C80 {
    int pad[27];
    void* f6c;
    void* f70;
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void Serialize(FArchive_10182C80& Ar);
};
void UProp10182C80::Serialize(FArchive_10182C80& Ar) {
    try {
        UBaseProp_10182C80::Serialize(Ar);
        Ar << f6c << f70;
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AF298); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_10182DA0.cpp (0x10182DA0) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AE740[];
}
struct FArchive_10182DA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual FArchive_10182DA0& operator<<(void*& Ptr);
};
struct UBaseProp_10182DA0 {
    void Serialize(FArchive_10182DA0& Ar);
};
struct UProp10182DA0 : public UBaseProp_10182DA0 {
    int pad[27];   // 0x00..0x6b
    void* f6c;     // 0x6c
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void Serialize(FArchive_10182DA0& Ar);
};
void UProp10182DA0::Serialize(FArchive_10182DA0& Ar) {
    try {
        UBaseProp_10182DA0::Serialize(Ar);
        Ar << f6c;
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        try {
            appUnwindf(_D_101A3614, GetFullName(0));
        }
        catch (const wchar_t* Err) {
            throw Err;
        }
        catch (...) {
            appUnwindf(_D_101A0014, _D_101AE740);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_10183030.cpp (0x10183030) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    void helper_1011F4C0(void* Ar, void* Ptr);
    void helper_1011F4E0(void* Ar, void* Ptr);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AEB54[];
}
struct FArchive_10183030 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual FArchive_10183030& operator<<(void*& Ptr);
    int pad0[2];
    int IsLoading; // 0x10
    int IsSaving;  // 0x14
};
struct UBaseProp_10183030 {
    void Serialize(FArchive_10183030& Ar);
};
struct UProp10183030 : public UBaseProp_10183030 {
    int pad[27];
    void* f6c;
    void* f70;
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void Serialize(FArchive_10183030& Ar);
};
void UProp10183030::Serialize(FArchive_10183030& Ar) {
    try {
        UBaseProp_10183030::Serialize(Ar);
        
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AEB54); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_10183130.cpp (0x10183130) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    void helper_1011F4C0(void* Ar, void* Ptr);
    void helper_1011F4E0(void* Ar, void* Ptr);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AF4A8[];
}
struct FArchive_10183130 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual FArchive_10183130& operator<<(void*& Ptr);
    int pad0[2];
    int IsLoading; // 0x10
    int IsSaving;  // 0x14
};
struct UBaseProp_10183130 {
    void Serialize(FArchive_10183130& Ar);
};
struct UProp10183130 : public UBaseProp_10183130 {
    int pad[27];
    void* f6c;
    void* f70;
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void Serialize(FArchive_10183130& Ar);
};
void UProp10183130::Serialize(FArchive_10183130& Ar) {
    try {
        UBaseProp_10183130::Serialize(Ar);
        Ar << f6c;
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AF4A8); throw; }
    }
}
