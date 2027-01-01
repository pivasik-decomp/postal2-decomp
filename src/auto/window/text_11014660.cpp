// --- repacked from src/auto/window/w127_11014660.cpp (0x11014660) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct W_11014660 { void H1(); void H2(); void fn_11014660(); };
void W_11014660::fn_11014660() { guard(W_11014660::fn_11014660); H1(); H2(); unguard; }
