// --- repacked from src/auto/window/w138_1101A5B0.cpp (0x1101A5B0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct __declspec(dllimport) UClass {};
struct __declspec(dllimport) UObject {
    UObject* GetOuter() const;
    int IsA(UClass* SomeBase) const;
};
struct __declspec(dllimport) UArrayProperty {
    static UClass* StaticClass();
};
static inline UObject* CastArray(UObject* Src) { return (Src && Src->IsA(UArrayProperty::StaticClass())) ? Src : 0; }
struct WProp {
    char pad[0x3c];
    UObject* Property;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void* GetAddr(void* Obj);
};
struct WArr {
    int pad0;
    int Num;
};
struct WProp2 {
    char pad[0x08];
    WProp* Sub;
    char pad10[0x2c];
    struct {
        virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
        virtual int Identical(const void* A, const void* B);
    }* Prop;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void* GetAddr(void* Obj);
};
struct W_1101A5B0 {
    char pad[0x5c];
    void** Objects;
    int NumObjects;
    void* GetValue(WProp2* Item, int bSingle);
};
void* W_1101A5B0::GetValue(WProp2* Item, int bSingle) {
    guard(W_1101A5B0::GetValue);
    if (!NumObjects)
        return 0;
    if (bSingle && NumObjects > 1)
        return 0;
    UObject* Outer = ((UObject*)Item->Prop)->GetOuter();
    if (CastArray(Outer)) {
        int FirstNum = ((WArr*)Item->Sub->GetAddr(Objects[0]))->Num;
        for (int i = 1; i < NumObjects; i++) {
            if (FirstNum != ((WArr*)Item->Sub->GetAddr(Objects[i]))->Num)
                return 0;
        }
    }
    void* First = Item->GetAddr(Objects[0]);
    if (CastArray((UObject*)Item->Prop)) {
        int FirstNum = ((WArr*)Item->GetAddr(Objects[0]))->Num;
        for (int i = 1; i < NumObjects; i++) {
            if (FirstNum != ((WArr*)Item->GetAddr(Objects[i]))->Num)
                return 0;
        }
    } else {
        for (int i = 1; i < NumObjects; i++) {
            if (!Item->Prop->Identical(First, Item->GetAddr(Objects[i])))
                return 0;
        }
    }
    return First;
    unguard;
}
