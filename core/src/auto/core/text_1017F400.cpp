// --- repacked from src/auto/core/w253_func_1017F400.cpp (0x1017F400) ---
// Core.dll 1017F400 (155 B, 2 relocs) - UStructProperty::Identical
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
    unsigned char pad[0x28];
    UProperty* Next;
    unsigned char pad2[0x04];
    int ArrayDim;
    int ElementSize;
    unsigned char pad3[0x0c];
    int Offset;
};

struct UStruct {
    unsigned char pad[0x3c];
    UProperty* Children;
};

struct TFieldIterator {
    UStruct* Struct;
    UProperty* Field;
    void __thiscall IterateToNext();
    TFieldIterator(UStruct* InStruct) : Struct(InStruct), Field(InStruct ? InStruct->Children : 0) {
        IterateToNext();
    }
    operator int() const { return Field != 0; }
    UProperty* operator*() const { return Field; }
};

struct UStructProperty {
    unsigned char pad[0x6c];
    UStruct* Struct;
    int Identical(const void* A, const void* B) const;
};

int UStructProperty::Identical(const void* A, const void* B) const {
    TFieldIterator It(Struct);
    while (It) {
        UProperty* P = *It;
        for (int i = 0; i < P->ArrayDim; i++) {
            int Offset = P->Offset + i * P->ElementSize;
            if (!P->Identical((const unsigned char*)A + Offset, B ? (const unsigned char*)B + Offset : 0))
                return 0;
        }
        It.Field = P->Next;
        It.IterateToNext();
    }
    return 1;
}
