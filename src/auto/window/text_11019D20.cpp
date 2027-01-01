// --- repacked from src/auto/window/w127_11019D20.cpp (0x11019D20) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct __declspec(dllimport) FName { int Idx; int GetIndex() const; };
struct W_11019D20 { char pad[0x70]; FName Name; __int64 fn_11019D20(); };
__int64 W_11019D20::fn_11019D20() { guard(W_11019D20::fn_11019D20); return (__int64)Name.GetIndex() + 0x100000000LL; unguard; }
