// --- repacked from src/auto/window/w126_1100EF70.cpp (0x1100EF70) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct C_1100EF70 { void Helper(int A); };
struct W_1100EF70 { char pad[0x3c]; C_1100EF70* Child; void fn_1100EF70(); };
void W_1100EF70::fn_1100EF70() { guard(W_1100EF70::fn_1100EF70); Child->Helper(0); unguard; }
