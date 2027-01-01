// --- repacked from src/auto/core/w254_func_10181A40.cpp (0x10181A40) ---
extern "C" void appUnwindf(const wchar_t* Fmt, ...);
extern "C" const wchar_t _D_101A3614[];
extern "C" const wchar_t _D_101A0014[];
extern "C" const wchar_t _D_101AEB24[];

class FArch10181A40 {};
class UOuter10181A40 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual int GetSize(); // +0x78
};

class UProp10181A40 {
public:
    unsigned char Pad0[0x18];
    UOuter10181A40* Outer;      // +0x18
    unsigned char Pad1[0x1c];
    int ElementSize;            // +0x38
    unsigned int PropertyFlags; // +0x3c
    unsigned char Pad2[0x08];
    int Offset;                 // +0x48
    const wchar_t* GetFullName(wchar_t* Str) const;
    void Link(FArch10181A40& Ar, UProp10181A40* Prev);
};

void UProp10181A40::Link(FArch10181A40& Ar, UProp10181A40* Prev) {
    try {
        ElementSize = 0x0c;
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
            appUnwindf(_D_101A0014, _D_101AEB24);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_10181B70.cpp (0x10181B70) ---
extern "C" void appUnwindf(const wchar_t* Fmt, ...);
extern "C" const wchar_t _D_101A3614[];
extern "C" const wchar_t _D_101A0014[];
extern "C" const wchar_t _D_101AF474[];

template<class T> inline T Align10181B70(const T Ptr, int Alignment) {
    return (T)(((unsigned int)Ptr + Alignment - 1) & ~(Alignment - 1));
}

class FArch10181B70 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void Preload(class UStruct10181B70* Obj); // +0x10
};
class UOuter10181B70 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual int GetSize(); // +0x78
};
class UStruct10181B70 {
public:
    unsigned char Pad0[0x40];
    int PropertiesSize;         // +0x40
    unsigned char Pad1[0x28];
    void* ConstructorLink;      // +0x6c
};
class UProp10181B70 {
public:
    unsigned char Pad0[0x18];
    UOuter10181B70* Outer;      // +0x18
    unsigned char Pad1[0x1c];
    int ElementSize;            // +0x38
    unsigned int PropertyFlags; // +0x3c
    unsigned char Pad2[0x08];
    int Offset;                 // +0x48
    unsigned char Pad3[0x20];
    UStruct10181B70* Struct;    // +0x6c
    const wchar_t* GetFullName(wchar_t* Str) const;
    void Link(FArch10181B70& Ar, UProp10181B70* Prev);
};

void UProp10181B70::Link(FArch10181B70& Ar, UProp10181B70* Prev) {
    try {
        Ar.Preload(Struct);
        ElementSize = Struct->PropertiesSize;
        
        int Alignment = (ElementSize == 2) ? 2 : (ElementSize >= 4 ? 4 : 1);
        Offset = Align10181B70(Outer->GetSize(), Alignment);
    
        if (Struct->ConstructorLink && !(PropertyFlags & 0x1000))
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
            appUnwindf(_D_101A0014, _D_101AF474);
            throw;
        }
    }
}
