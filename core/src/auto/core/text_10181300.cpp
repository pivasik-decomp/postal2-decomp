// --- repacked from src/auto/core/w254_func_10181300.cpp (0x10181300) ---
extern "C" void appUnwindf(const wchar_t* Fmt, ...);
extern "C" const wchar_t _D_101A3614[];
extern "C" const wchar_t _D_101A0014[];
extern "C" const wchar_t _D_101AED3C[];
class FArch10181300 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void Preload(class UPropBase10181300* Obj); // +0x10
};
class UOuter10181300 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual int GetSize(); // +0x78
};
class UPropBase10181300 {
public:
    unsigned char Pad0[0x14];
    UOuter10181300* Outer;      // +0x18
    unsigned char Pad1[0x1c];
    int ElementSize;            // +0x38
    unsigned int PropertyFlags; // +0x3c
    unsigned char Pad2[0x08];
    int Offset;                 // +0x48
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31();
    virtual void Link(FArch10181300& Ar, UPropBase10181300* Prev); // +0x80
    const wchar_t* GetFullName(wchar_t* Str) const;
};
class UArrayProp10181300 : public UPropBase10181300 {
public:
    unsigned char Pad3[0x20];
    UPropBase10181300* Inner;   // +0x6c
    int ArrayDim2;              // +0x70
    void Link(FArch10181300& Ar, UPropBase10181300* Prev);
};
void UArrayProp10181300::Link(FArch10181300& Ar, UPropBase10181300* Prev) {
    try {
        Ar.Preload(Inner);
        Inner->Link(Ar, 0);
        ElementSize = Inner->ElementSize * ArrayDim2;
        Offset = (Outer->GetSize() + 3) & ~3;
        if (!(PropertyFlags & 0x1000))
            PropertyFlags |= Inner->PropertyFlags & 0x400000;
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
            appUnwindf(_D_101A0014, _D_101AED3C);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_10181460.cpp (0x10181460) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AE574[];
}
struct FOuter18 {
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
struct UProp10181460 {
    int pad0[6];
    FOuter18* Outer;  // 0x18
    int pad1[7];
    int ElementSize;  // 0x38
    unsigned int Flags; // 0x3c
    int pad2[2];
    int Offset;       // 0x48
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void Link(int Ar, int Prev);
};
void UProp10181460::Link(int Ar, int Prev) {
    try {
        ElementSize = 4;
        Offset = (Outer->GetPropertiesSize() + 3) & ~3;
        
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AE574); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_10181570.cpp (0x10181570) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AE070[];
}
struct UProp10181570 {
    int pad0[6];
    FOuter18* Outer;  // 0x18
    int pad1[7];
    int ElementSize;  // 0x38
    unsigned int Flags; // 0x3c
    int pad2[2];
    int Offset;       // 0x48
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void Link(int Ar, int Prev);
};
void UProp10181570::Link(int Ar, int Prev) {
    try {
        ElementSize = 4;
        Offset = (Outer->GetPropertiesSize() + 3) & ~3;
        
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AE070); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_10181680.cpp (0x10181680) ---
extern "C" const wchar_t _D_101AF268[];
class FArch10181680 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void Preload(class UPropBase10181680* Obj); // +0x10
};
class UOuter10181680 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual int GetSize(); // +0x78
};
class UPropBase10181680 {
public:
    unsigned char Pad0[0x14];
    UOuter10181680* Outer;      // +0x18
    unsigned char Pad1[0x1c];
    int ElementSize;            // +0x38
    unsigned int PropertyFlags; // +0x3c
    unsigned char Pad2[0x08];
    int Offset;                 // +0x48
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31();
    virtual void Link(FArch10181680& Ar, UPropBase10181680* Prev); // +0x80
    const wchar_t* GetFullName(wchar_t* Str) const;
};
class UMapProp10181680 : public UPropBase10181680 {
public:
    unsigned char Pad3[0x20];
    UPropBase10181680* Key;     // +0x6c
    UPropBase10181680* Value;   // +0x70
    void Link(FArch10181680& Ar, UPropBase10181680* Prev);
};
void UMapProp10181680::Link(FArch10181680& Ar, UPropBase10181680* Prev) {
    try {
        Ar.Preload(Key);
        Key->Link(Ar, 0);
        Ar.Preload(Value);
        Value->Link(Ar, 0);
        ElementSize = 0x14;
        Offset = (Outer->GetSize() + 3) & ~3;
        if (!(PropertyFlags & 0x1000))
            PropertyFlags |= 0x400000;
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
            appUnwindf(_D_101A0014, _D_101AF268);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_101817F0.cpp (0x101817F0) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AE9E4[];
}
struct UProp101817F0 {
    int pad0[6];
    FOuter18* Outer;  // 0x18
    int pad1[7];
    int ElementSize;  // 0x38
    unsigned int Flags; // 0x3c
    int pad2[2];
    int Offset;       // 0x48
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void Link(int Ar, int Prev);
};
void UProp101817F0::Link(int Ar, int Prev) {
    try {
        ElementSize = 4;
        Offset = (Outer->GetPropertiesSize() + 3) & ~3;
        
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AE9E4); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_10181900.cpp (0x10181900) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AE70C[];
}
struct UProp10181900 {
    int pad0[6];
    FOuter18* Outer;  // 0x18
    int pad1[7];
    int ElementSize;  // 0x38
    unsigned int Flags; // 0x3c
    int pad2[2];
    int Offset;       // 0x48
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void Link(int Ar, int Prev);
};
void UProp10181900::Link(int Ar, int Prev) {
    try {
        ElementSize = 4;
        Offset = (Outer->GetPropertiesSize() + 3) & ~3;
        if ((Flags & 0x4000000) && (Flags & 0x8)) Flags |= 0x400000;
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AE70C); throw; }
    }
}
