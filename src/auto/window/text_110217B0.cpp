// --- repacked from src/auto/window/w126_110217B0.cpp (0x110217B0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct I_110217B0 { virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(int A); };
struct W_110217B0 {
    char pad[0x30]; I_110217B0** Data; int Num;
    void fn_110217B0(int A);
};
void W_110217B0::fn_110217B0(int A) {
    guard(W_110217B0::fn_110217B0);
    for (int i = 0; i < Num; i++) Data[i]->v7(A);
    unguard;
}
