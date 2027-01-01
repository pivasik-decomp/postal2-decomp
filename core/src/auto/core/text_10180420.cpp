// --- repacked from src/auto/core/w254_func_10180720.cpp (0x10180720) ---
extern "C" const wchar_t* ReadToken(const wchar_t* Buffer, wchar_t* Result, int MaxLen, int InSub);
extern "C" void appUnwindf(const wchar_t* Fmt, ...);
extern "C" const wchar_t _D_101A3614[];
extern "C" const wchar_t _D_101A0014[];
extern "C" const wchar_t _D_101AEC30[];
struct FStr10180720 {
    FStr10180720& operator=(const wchar_t* Str);
};
class UProp10180720 {
public:
    const wchar_t* GetFullName(wchar_t* Str) const;
    const wchar_t* ImportText(const wchar_t* Buffer, unsigned char* Data, int PortFlags) const;
};
const wchar_t* UProp10180720::ImportText(const wchar_t* Buffer, unsigned char* Data, int PortFlags) const {
    try {
        
        if (!(PortFlags & 2)) {
            *(FStr10180720*)Data = Buffer;
        } else {
            wchar_t Temp[4096];
            Buffer = ReadToken(Buffer, Temp, 4096, 0);
            if (!Buffer)
                return 0;
            *(FStr10180720*)Data = Temp;
        }
        return Buffer;
    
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
            appUnwindf(_D_101A0014, _D_101AEC30);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_10180E30.cpp (0x10180E30) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AF020[];
}
struct FArchive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Preload(void* Obj); // 0x10 (slot 4)
};
struct FOuter18 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual int IsBoolStruct(); // 0x6c
    virtual void v28(); virtual void v29();
    virtual int GetPropertiesSize(); // 0x78
    virtual void v31();
    virtual void Link(FArchive& Ar, void* Prev); // 0x80 (slot 32)
};
struct UProp10180E30 {
    int pad0[6];
    FOuter18* Outer;    // 0x18
    int pad1[7];
    int ElementSize;    // 0x38
    unsigned int Flags; // 0x3c
    int pad2[2];
    int Offset;         // 0x48
    int pad3[8];
    FOuter18* Inner;    // 0x6c
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void Link(FArchive& Ar, void* Prev);
};
void UProp10180E30::Link(FArchive& Ar, void* Prev) {
    try {
        Ar.Preload(Inner);
        Inner->Link(Ar, 0);
        ElementSize = 0x0c;
        Offset = (Outer->GetPropertiesSize() + 3) & ~3;
        if (!(Flags & 0x1000)) {
            Flags |= 0x400000;
        }
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AF020); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_10180F80.cpp (0x10180F80) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    struct UProp10180F80* cast_1013CCB0(struct UProp10180F80* P);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AE3F8[];
}
struct FOuter18_10180F80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual int IsBoolStruct();
    virtual void v28(); virtual void v29();
    virtual int GetPropertiesSize();
};
struct UProp10180F80 {
    int pad0[6];
    FOuter18_10180F80* Outer;       // 0x18
    int pad1[7];
    int ElementSize;       // 0x38
    int pad1b[3];
    int Offset;            // 0x48
    int pad2[8];
    unsigned int BitMask;  // 0x6c
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void Link(int Ar, UProp10180F80* Prev);
};
void UProp10180F80::Link(int Ar, UProp10180F80* Prev) {
    try {
        UProp10180F80* PrevBool = cast_1013CCB0(Prev);
        if (Outer->IsBoolStruct() && PrevBool && (PrevBool->BitMask & 0x7fffffff)) {
            Offset = Prev->Offset;
            BitMask = PrevBool->BitMask << 1;
        } else {
            Offset = (Outer->GetPropertiesSize() + 3) & ~3;
            BitMask = 1;
        }
        ElementSize = 4;
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AE3F8); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_101810E0.cpp (0x101810E0) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101ADEEC[];
}
struct FOuter18_101810E0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29();
    virtual int GetPropertiesSize();
};
struct UProp101810E0 {
    int pad0[6];
    FOuter18_101810E0* Outer;  // 0x18
    int pad1[7];
    int ElementSize;  // 0x38
    int pad2[3];
    int Offset;       // 0x48
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void Link(int Ar, int Prev);
};
void UProp101810E0::Link(int Ar, int Prev) {
    try {
        ElementSize = 1;
        Offset = Outer->GetPropertiesSize();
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
            appUnwindf(_D_101A0014, _D_101ADEEC);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_101811F0.cpp (0x101811F0) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AE194[];
}
struct FOuter18_101811F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29();
    virtual int GetPropertiesSize();
};
struct UProp101811F0 {
    int pad0[6];
    FOuter18_101811F0* Outer;  // 0x18
    int pad1[7];
    int ElementSize;  // 0x38
    int pad2[3];
    int Offset;       // 0x48
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void Link(int Ar, int Prev);
};
void UProp101811F0::Link(int Ar, int Prev) {
    try {
        ElementSize = 8;
        Offset = (Outer->GetPropertiesSize() + 3) & ~3;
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
            appUnwindf(_D_101A0014, _D_101AE194);
            throw;
        }
    }
}
