class UClass {
public:
    unsigned char pad[0x28];
    UClass* SuperClass;
};
struct UField;
struct TFieldIterMin;
class __declspec(dllimport) UProperty {
private:
    static UClass PrivateStaticClass;
    friend struct TFieldIterMin;
};
struct UField {
    unsigned char pad0[0x24];
    UClass* Class;
    unsigned char pad1[0x04];
    UField* Next;
    int IsA(const UClass* SomeBase) const {
        for (const UClass* TempClass = Class; TempClass; TempClass = TempClass->SuperClass)
            if (TempClass == SomeBase)
                return 1;
        return SomeBase == 0;
    }
};
struct UStruct {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual UStruct* GetInheritanceSuper();
    unsigned char pad[0x38];
    UField* Children;
};
struct TFieldIterMin {
    UStruct* Struct;
    UField* Field;
    void IterateToNext();
};
void TFieldIterMin::IterateToNext() {
    while (Struct) {
        while (Field) {
            if (Field->IsA(&UProperty::PrivateStaticClass))
                return;
            Field = Field->Next;
        }
        Struct = Struct->GetInheritanceSuper();
        if (Struct)
            Field = Struct->Children;
    }
}
