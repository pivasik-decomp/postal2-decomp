// --- repacked from src/auto/window/w127_11009360.cpp (0x11009360) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct S_11009360 { virtual void v0(); virtual ~S_11009360(); };
struct W_11009360 { char pad[0x84]; S_11009360* Child; void Helper(); void fn_11009360(); };
void W_11009360::fn_11009360() { guard(W_11009360::fn_11009360); Helper(); delete Child; unguard; }
