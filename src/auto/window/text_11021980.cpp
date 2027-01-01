// --- repacked from src/auto/window/w129_11021980.cpp (0x11021980) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct Sub_11021980 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11();
    virtual void v12(int);
};
struct Str_11021980 { int Len(); int Top(); };
struct W_11021980 {
    char pad[0x44];
    Str_11021980 Str;
    char pad2[0xd0 - 0x44 - sizeof(Str_11021980)];
    Sub_11021980* Cur;
    Sub_11021980* GetItem(int);
    void fn_11021980(int Expand);
};
void W_11021980::fn_11021980(int Expand) {
    guard(W_11021980::fn_11021980);
    if (Cur) Cur->v12(0);
    Cur = 0;
    if (Expand && Str.Len() > 0)
        Cur = GetItem(Str.Top());
    if (Cur) Cur->v11();
    unguard;
}
