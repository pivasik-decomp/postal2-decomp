// --- repacked from src/auto/core/w254_func_1017C890.cpp (0x1017C890) ---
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
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41();
    virtual void CopyCompleteValue(void* Dest, void* Src, void* SuperObject);
    unsigned char pad04[0x28];
    UProperty* Next;
    unsigned char pad30[0x18];
    int Offset;
};
struct UStruct {
    unsigned char pad00[0x3c];
    UProperty* Children;
};
struct TFieldIterator {
    UStruct* Struct;
    UProperty* Field;
    void __thiscall IterateToNext();
    TFieldIterator(UStruct* InStruct) : Struct(InStruct), Field(InStruct ? InStruct->Children : 0) {
        IterateToNext();
    }
    void operator++() {
        Field = Field->Next;
        IterateToNext();
    }
    operator int() { return Field != 0; }
    UProperty* operator*() { return Field; }
};
struct UHost {
    unsigned char pad00[0x6c];
    UStruct* Struct;
    void __thiscall CopyProps(unsigned char* Dest, unsigned char* Src, void* Unused);
};
void UHost::CopyProps(unsigned char* Dest, unsigned char* Src, void* Unused) {
    for (TFieldIterator It(Struct); It; ++It) {
        It.Field->CopyCompleteValue(Dest + It.Field->Offset, Src + It.Field->Offset, 0);
    }
}
