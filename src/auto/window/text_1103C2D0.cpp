// --- repacked from src/auto/window/w126_1103C2D0.cpp (0x1103C2D0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct Sub_1103C2D0 { void Helper(void* P); };
struct W_1103C2D0 { char pad0[0x40]; Sub_1103C2D0 Sub; char pad1[0x9c - 0x41]; int Field; void fn_1103C2D0(); };
void W_1103C2D0::fn_1103C2D0() { guard(W_1103C2D0::fn_1103C2D0); Sub.Helper(&Field); unguard; }
