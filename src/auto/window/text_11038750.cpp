// --- repacked from src/auto/window/w126_11038750.cpp (0x11038750) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct C_11038750 { void Helper(); };
struct W_11038750 { char pad[0x3c]; C_11038750* Child; void fn_11038750(int A, int B, int C); };
void W_11038750::fn_11038750(int A, int B, int C) { guard(W_11038750::fn_11038750); if (Child) Child->Helper(); unguard; }
