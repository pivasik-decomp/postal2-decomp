// --- repacked from src/auto/window/w127_1101F910.cpp (0x1101F910) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct D_1101F910 { virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(void* A, const wchar_t* B); };
struct O_1101F910 { char pad[0x18]; D_1101F910* Dev; };
struct W_1101F910 { virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10(); char pad[4]; O_1101F910* Owner; void fn_1101F910(); };
void W_1101F910::fn_1101F910() { guard(W_1101F910::fn_1101F910); if (Owner->Dev) Owner->Dev->v3(Owner, L"x"); v10(); unguard; }
