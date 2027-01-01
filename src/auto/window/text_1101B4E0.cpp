// --- repacked from src/auto/window/w129_1101B4E0.cpp (0x1101B4E0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct FArray { __declspec(dllimport) void Remove(int Index, int Count, int ElementSize); };
struct UProperty { __declspec(dllimport) int GetSize() const; };
struct Owner_1101B4E0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4();
    virtual void v27();
};
struct W_1101B4E0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual FArray* v26(Owner_1101B4E0*, int);
    int f4;
    int f8;
    Owner_1101B4E0* Owner;
    char pad[0x2c];
    UProperty* Prop;
    int f40;
    int Index;
    void fn_1101B4E0();
};
void W_1101B4E0::fn_1101B4E0() {
    guard(W_1101B4E0::fn_1101B4E0);
    FArray* arr = v26(Owner, 1);
    if (arr) {
        Owner_1101B4E0* o = Owner;
        UProperty* p = Prop;
        int idx = Index;
        o->v20();
        arr->Remove(idx, 1, p->GetSize());
        o->v21();
        o->v27();
    }
    unguard;
}
