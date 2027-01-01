// --- repacked from src/auto/window/w127_1100F120.cpp (0x1100F120) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct S_1100F120 { virtual void v0(); virtual ~S_1100F120(); };
struct W_1100F120 { char pad[0x2ec]; S_1100F120** Data; int Num; void Helper(); void fn_1100F120(); };
void W_1100F120::fn_1100F120() { guard(W_1100F120::fn_1100F120); for (int i = 0; i < Num; i++) delete Data[i]; Helper(); unguard; }
