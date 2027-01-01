// --- repacked from src/auto/window/w126_11036350.cpp (0x11036350) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct W_11036350 { void Helper(); void fn_11036350(); };
void W_11036350::fn_11036350() { guard(W_11036350::fn_11036350); Helper(); unguard; }
