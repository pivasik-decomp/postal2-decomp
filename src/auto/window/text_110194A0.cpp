// --- repacked from src/auto/window/w125_110194A0.cpp (0x110194A0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct S_110194A0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual int v25(int A);
};
struct W_110194A0 {
    char pad0[0xc]; S_110194A0* Child;
    char pad1[0x40 - 0x10]; int Base;
    int fn_110194A0(int A);
};
int W_110194A0::fn_110194A0(int A) { guard(W_110194A0::fn_110194A0); return Base + Child->v25(A); unguard; }
