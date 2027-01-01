// --- repacked from src/auto/window/w127_11021640.cpp (0x11021640) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct A_11021640 { virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual A_11021640& v6(void* P);
    virtual A_11021640& v7(void* P); };
struct W_11021640 { char pad0[0x3c]; int A; char pad1[0x70-0x40]; int B; void Helper(A_11021640* Ar); void fn_11021640(A_11021640* Ar); };
void W_11021640::fn_11021640(A_11021640* Ar) { guard(W_11021640::fn_11021640); Helper(Ar); Ar->v6(&A).v7(&B); unguard; }
