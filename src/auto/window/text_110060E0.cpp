// --- repacked from src/auto/window/w126_110060E0.cpp (0x110060E0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct C_110060E0 { void Helper(); };
struct W_110060E0 { char pad[0x40]; C_110060E0* Child; void fn_110060E0(); };
void W_110060E0::fn_110060E0() { guard(W_110060E0::fn_110060E0); Child->Helper(); unguard; }
