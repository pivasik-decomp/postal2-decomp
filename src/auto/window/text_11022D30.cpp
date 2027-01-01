// --- repacked from src/auto/window/w126_11022D30.cpp (0x11022D30) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct D_11022D30 { virtual void Invoke(int A, int B); };
struct C_11022D30 { int pad; D_11022D30 Del; };
struct W_11022D30 { char pad[0x94]; C_11022D30* Child; void fn_11022D30(int A, int B); };
void W_11022D30::fn_11022D30(int A, int B) {
    guard(W_11022D30::fn_11022D30);
    if (Child) Child->Del.Invoke(A, B);
    unguard;
}
