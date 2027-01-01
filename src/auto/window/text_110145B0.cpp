// --- repacked from src/auto/window/w127_110145B0.cpp (0x110145B0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct W_110145B0 { void H1(); void H2(); void fn_110145B0(); };
void W_110145B0::fn_110145B0() { guard(W_110145B0::fn_110145B0); H1(); H2(); unguard; }
