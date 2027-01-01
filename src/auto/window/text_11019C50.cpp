// --- repacked from src/auto/window/w127_11019C50.cpp (0x11019C50) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct __declspec(dllimport) FName { int Idx; int GetIndex() const; };
struct W_11019C50 { char pad[0x3c]; FName Name; __int64 fn_11019C50(); };
__int64 W_11019C50::fn_11019C50() { guard(W_11019C50::fn_11019C50); return (__int64)Name.GetIndex() + 0x200000000LL; unguard; }
