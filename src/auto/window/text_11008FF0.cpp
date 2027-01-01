// --- repacked from src/auto/window/w126_11008FF0.cpp (0x11008FF0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct W_11008FF0 { char pad[0x90]; int Field; void Helper(); void fn_11008FF0(); };
void W_11008FF0::fn_11008FF0() { guard(W_11008FF0::fn_11008FF0); Helper(); Field = 0; unguard; }
