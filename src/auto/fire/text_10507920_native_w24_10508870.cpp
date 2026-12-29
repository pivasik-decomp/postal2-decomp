
class __declspec(dllimport) UClass {
public:
    char pad[0x28];
    UClass* SuperClass;
    char pad2[0x10];
    void* Children;
};
class __declspec(dllimport) UProperty {
    static UClass PrivateStaticClass;
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
};
struct UField_10508870 {
    char pad[0x24];
    UClass* Class;
    char pad2[4];
    UField_10508870* Next;
    int IsA(UClass* SomeBase) const {
        for (UClass* TempClass = Class; TempClass; TempClass = TempClass->SuperClass) {
            if (TempClass == SomeBase) return 1;
        }
        return SomeBase == 0;
    }
};
struct UStruct_10508870 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual UStruct_10508870* GetInheritanceSuper();
    char pad[0x38];
    UField_10508870* Children;
};
struct TFieldIter_10508870 {
    UStruct_10508870* Struct;
    UField_10508870* Field;
    void func_10508870();
};
void TFieldIter_10508870::func_10508870() {
    while (Struct) {
        while (Field) {
            if (Field->IsA(UProperty::StaticClass()))
                return;
            Field = Field->Next;
        }
        Struct = Struct->GetInheritanceSuper();
        if (Struct)
            Field = Struct->Children;
    }
}
