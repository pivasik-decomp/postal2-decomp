typedef unsigned char BYTE;
struct FArray {
    BYTE* Data;
    int ArrayNum;
    int ArrayMax;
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
    virtual void v32();
    virtual int Identical(const void* A, const void* B) const;
    char Pad4[0x34];
    int ElementSize;
};
struct UArrayProperty {
    char Pad0[0x6C];
    UProperty* Inner;
    int __thiscall func_1017F040(const void* A, const void* B) const;
};
int __thiscall UArrayProperty::func_1017F040(const void* A, const void* B) const {
    int n = ((const FArray*)A)->ArrayNum;
    if (n != (B ? ((const FArray*)B)->ArrayNum : 0))
        return 0;
    int c = Inner->ElementSize;
    BYTE* pA = ((const FArray*)A)->Data;
    if (B) {
        BYTE* pB = ((const FArray*)B)->Data;
        for (int i = 0; i < n; i++)
            if (!Inner->Identical(pA + i * c, pB + i * c))
                return 0;
    } else {
        for (int i = 0; i < n; i++)
            if (!Inner->Identical(pA + i * c, 0))
                return 0;
    }
    return 1;
}
