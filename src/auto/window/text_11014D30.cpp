// --- repacked from src/auto/window/w128_11014D30.cpp (0x11014D30) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct W_11014D30;
struct Arr_11014D30 { void RemoveItem(W_11014D30* const&); };
extern Arr_11014D30 gArr_11014D30;
struct W_11014D30 { void Helper(); void fn_11014D30(); };
void W_11014D30::fn_11014D30() {
    guard(W_11014D30::fn_11014D30);
    gArr_11014D30.RemoveItem(this);
    Helper();
    unguard;
}
