/* Engine Shard B - 100.0% match */
class UClass;
struct UObject {
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
struct UFloatProperty : UObject {
    __declspec(dllimport) static UClass* StaticClass();
};
struct UField : UObject {
    char pad[0x2c];
    UField* Next;
};
struct UStruct : UObject {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual UStruct* GetInheritanceSuper();
    char pad[0x3c - 4];
    UField* Children;
};
struct FieldIter {
    UStruct* Struct;
    UField* Field;
};
extern "C" void __fastcall func_104D9D40(FieldIter* self) {
    while (self->Struct) {
        while (self->Field) {
            if (self->Field->IsA(UFloatProperty::StaticClass())) {
                return;
            }
            self->Field = self->Field->Next;
        }
        self->Struct = self->Struct->GetInheritanceSuper();
        if (self->Struct) {
            self->Field = self->Struct->Children;
        }
    }
}
