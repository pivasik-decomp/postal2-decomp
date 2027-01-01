// --- repacked from src/auto/window/w128_1103AEA0.cpp (0x1103AEA0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
__declspec(dllimport) int __cdecl appStrlen(const wchar_t*);
struct Sub_1103AEA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int v12();
    void SetSel(int A, int B);
};
struct W_1103AEA0 {
    char pad[0x40];
    Sub_1103AEA0 Sub;
    char pad2[0x9c - 0x44];
    wchar_t Str[1];
    void fn_1103AEA0();
};
void W_1103AEA0::fn_1103AEA0() {
    guard(W_1103AEA0::fn_1103AEA0);
    int n = Sub.v12();
    int d = n - appStrlen(Str);
    Sub.SetSel(d >= 0 ? d : 0, n);
    unguard;
}
