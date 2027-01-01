// --- repacked from src/auto/window/w125_1103B2E0.cpp (0x1103B2E0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct S_1103B2E0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(void* P);
};
struct W_1103B2E0 {
    char pad[0x8]; int Field;
    void fn_1103B2E0(W_1103B2E0* Other);
};
void W_1103B2E0::fn_1103B2E0(W_1103B2E0* Other) { guard(W_1103B2E0::fn_1103B2E0); ((S_1103B2E0*)Other)->v7(&Field); unguard; }
