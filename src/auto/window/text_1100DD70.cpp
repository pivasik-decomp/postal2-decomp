// --- repacked from src/auto/window/w129_1100DD70.cpp (0x1100DD70) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
#define check(expr) { if(!(expr)) appFailAssert(#expr, "File", 0x214); }
struct W_1100DD70 {
    virtual void v0(); virtual void v1(); virtual void v2(int);
    virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7();
    virtual void v11(const wchar_t*);
    void* hWnd;
    void fn_1100DD70(const wchar_t* Text);
};
void W_1100DD70::fn_1100DD70(const wchar_t* Text) {
    guard(W_1100DD70::fn_1100DD70);
    check(hWnd);
    if (Text) v11(Text);
    v2(Text != 0);
    unguard;
}
