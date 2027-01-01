// --- repacked from src/auto/window/w126_11019B60.cpp (0x11019B60) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct R_11019B60 { int A, B, C, D; R_11019B60(int a, int b, int c, int d) : A(a), B(b), C(c), D(d) {} };
struct W_11019B60 {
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
    virtual int v16(int X);
    R_11019B60 fn_11019B60();
};
R_11019B60 W_11019B60::fn_11019B60() {
    guard(W_11019B60::fn_11019B60);
    return R_11019B60(v16(0) + 4, 4, v16(0) + 13, 13);
    unguard;
}
