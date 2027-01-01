// --- repacked from src/auto/window/w126_1100F1F0.cpp (0x1100F1F0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct W_1100F1F0 { void Helper(int A); void fn_1100F1F0(); };
void W_1100F1F0::fn_1100F1F0() { guard(W_1100F1F0::fn_1100F1F0); Helper(1); unguard; }
