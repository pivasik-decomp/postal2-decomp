// --- repacked from src/auto/window/w127_1101CDD0.cpp (0x1101CDD0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct D_1101CDD0 { virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(void* A, const wchar_t* B); };
struct O_1101CDD0 { char pad[0x18]; D_1101CDD0* Dev; };
struct W_1101CDD0 { virtual void v0();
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
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20(); char pad[4]; O_1101CDD0* Owner; void fn_1101CDD0(); };
void W_1101CDD0::fn_1101CDD0() { guard(W_1101CDD0::fn_1101CDD0); if (Owner->Dev) Owner->Dev->v3(Owner, L"x"); v20(); v10(); unguard; }
