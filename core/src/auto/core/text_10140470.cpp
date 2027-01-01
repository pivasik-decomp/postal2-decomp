// --- repacked from src/auto/core/w252_func_10140620.cpp (0x10140620) ---
struct UClass;
struct UObject {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual UObject *GetNext();
    char pad[0x20];
    UClass *Class;
    UClass *Super;
    UObject *HashNext;
    int pad2[3];
    UObject *Children;
};
extern UClass D_10237AE0;
struct Iter {
    UObject *Obj;
    UObject *Field;
    void Next();
};
void Iter::Next() {
    while (Obj) {
        while (Field) {
            for (UClass *c = Field->Class; c; c = ((UObject *)c)->Super) {
                if (c == &D_10237AE0)
                    return;
            }
            Field = Field->HashNext;
        }
        Obj = Obj->GetNext();
        if (Obj)
            Field = Obj->Children;
    }
}
