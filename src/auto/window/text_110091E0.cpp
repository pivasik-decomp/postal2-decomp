// --- repacked from src/auto/window/w126_110091E0.cpp (0x110091E0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct W_110091E0 { void Helper(); void fn_110091E0(); };
void W_110091E0::fn_110091E0() { guard(W_110091E0::fn_110091E0); Helper(); unguard; }
