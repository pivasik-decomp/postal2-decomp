// --- repacked from src/auto/window/w127_11021700.cpp (0x11021700) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct A_11021700 { virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(void* P); };
struct W_11021700 { char pad[0x4c]; int F; void Helper(A_11021700* Ar); void fn_11021700(A_11021700* Ar); };
void W_11021700::fn_11021700(A_11021700* Ar) { guard(W_11021700::fn_11021700); Helper(Ar); Ar->v6(&F); unguard; }
