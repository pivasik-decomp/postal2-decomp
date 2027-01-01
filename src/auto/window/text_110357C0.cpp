// --- repacked from src/auto/window/w125_110357C0.cpp (0x110357C0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct W_110357C0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    int Pad[3]; unsigned int Flags;
    void fn_110357C0();
};
void W_110357C0::fn_110357C0() { guard(W_110357C0::fn_110357C0); if (!(Flags & 1)) { Flags |= 1; v5(); } unguard; }
