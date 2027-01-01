// --- repacked from src/auto/core/w252_func_1017CBE0.cpp (0x1017CBE0) ---
extern "C" void __cdecl _func_10160500(void *Log, const unsigned short *Fmt, ...);
extern void *D_101F0000;
extern unsigned short D_101AF908[];
struct UProperty {
    char pad0[0x30]; // +4 vtable = 0x34
    int ArrayDim;    // 0x34
    int ElementSize; // 0x38
    char pad1[0x0C]; // 0x3C..0x48
    int Offset;      // 0x48
    char pad2[0x08]; // 0x4C..0x54
    UProperty *Next; // 0x54
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42();
    virtual void DestroyValue(void *Dest) const; // +0xAC
    const unsigned short *GetFullName(unsigned short *Str) const;
};
struct UStruct {
    char pad0[0x6C];
    UProperty *RefLink;
};
struct UStructProperty {
    char pad0[0x34];
    int ArrayDim;
    int ElementSize;
    char pad1[0x0C];
    int Offset;
    char pad2[0x20];
    UStruct *Struct;
    const unsigned short *GetFullName(unsigned short *Str) const;
    void DestroyValue(unsigned char *Dest) const;
};
void UStructProperty::DestroyValue(unsigned char *Dest) const {
    if (!Offset && !ElementSize) {
        _func_10160500(D_101F0000, D_101AF908, GetFullName(0));
        return;
    }
    for (UProperty *P = Struct->RefLink; P; P = P->Next) {
        if (ArrayDim <= 0) {
            P->DestroyValue(Dest + P->Offset);
        } else {
            for (int i = 0; i < ArrayDim; i++)
                P->DestroyValue(Dest + P->Offset + i * ElementSize);
        }
    }
}

// --- repacked from src/auto/core/w254_func_1017CAE0.cpp (0x1017CAE0) ---
extern "C" void* GLog;
extern "C" void Logf(void* Ar, const wchar_t* Fmt, ...);
extern "C" const wchar_t S_WARN[];
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElemSize);
    ~FArray();
};
struct FString : FArray {
    ~FString() {
        ArrayNum = 0;
        ArrayMax = 0;
        Realloc(2);
    }
};
struct UProperty_1017CAE0 {
    char pad[0x34];
    int ArrayDim;
    int ElementSize;
    char pad2[0xC];
    int PropertyFlags;
    const wchar_t* GetFullName(wchar_t* Str = 0);
    void DestroyValue(void* Dest);
};
void UProperty_1017CAE0::DestroyValue(void* Dest) {
    if (!PropertyFlags && !ElementSize) {
        Logf(GLog, S_WARN, GetFullName(0));
        return;
    }
    for (int i = 0; i < ArrayDim; i++) {
        ((FString*)((unsigned char*)Dest + i * ElementSize))->~FString();
    }
}
