// --- repacked from src/auto/window/w128_11021400.cpp (0x11021400) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct FArchive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual FArchive& v6(void*);
    virtual FArchive& v7(void*);
};
struct Base_11021400 { void Serialize(FArchive& Ar); };
struct W_11021400 : Base_11021400 {
    char pad[0x3c];
    int A;
    int B;
    void Serialize(FArchive& Ar);
};
void W_11021400::Serialize(FArchive& Ar) {
    guard(W_11021400::Serialize);
    Base_11021400::Serialize(Ar);
    FArchive& r = Ar.v7(&A);
    r.v6(&B);
    unguard;
}
